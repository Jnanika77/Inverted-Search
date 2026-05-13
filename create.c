#include "inverted.h"
#include <ctype.h>

void create_database(M_node *HT[], F_node *head)
{
    while (head)
    {
        load_data(head->f_name, HT);
        head = head->link;
    }
}

void load_data(char *f_name, M_node *HT[])
{
    char word[25];

    FILE *fp = fopen(f_name, "r");
    if (fp == NULL)
    {
        printf("ERROR: Unable to open file %s\n", f_name);
        return;
    }

    while (fscanf(fp, "%s", word) != EOF)
    {
        int index = get_index(word);

        M_node *m_temp = HT[index];
        M_node *prev = NULL;

        while (m_temp)
        {
            if (strcmp(m_temp->word, word) == 0)
                break;

            prev = m_temp;
            m_temp = m_temp->main_link;
        }

        if (m_temp == NULL)
        {
            M_node *m_new = malloc(sizeof(M_node));
            strcpy(m_new->word, word);
            m_new->file_count = 1;
            m_new->main_link = NULL;

            S_node *s_new = malloc(sizeof(S_node));
            strcpy(s_new->filename, f_name);
            s_new->word_count = 1;
            s_new->sub_link = NULL;

            m_new->sub_link = s_new;

            if (HT[index] == NULL)
                HT[index] = m_new;
            else
                prev->main_link = m_new;
        }
        else
        {
            S_node *s_temp = m_temp->sub_link;
            S_node *s_prev = NULL;

            while (s_temp)
            {
                if (strcmp(s_temp->filename, f_name) == 0)
                    break;

                s_prev = s_temp;
                s_temp = s_temp->sub_link;
            }

            if (s_temp == NULL)
            {
                S_node *s_new = malloc(sizeof(S_node));
                strcpy(s_new->filename, f_name);
                s_new->word_count = 1;
                s_new->sub_link = NULL;

                if (s_prev == NULL)
                    m_temp->sub_link = s_new;
                else
                    s_prev->sub_link = s_new;

                m_temp->file_count++;
            }
            else
            {
                s_temp->word_count++;
            }
        }
    }

    fclose(fp);
}


int get_index(char *word)
{
    char ch = word[0];
    if(isalpha(ch))
    {
        return (toupper(ch)-'A');
    }
    else
    {
        return 26;
    }
}