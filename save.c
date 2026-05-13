#include "inverted.h"
#include "colour.h"

void save_database(M_node *HT[])
{
    char fname[30];

    printf(BGREEN"Enter the file name to save database : "RESET);
    scanf("%s", fname);

    FILE *fp = fopen(fname, "w");
    if(fp == NULL)
    {
        printf(BRED"ERROR : File cannot be opened\n"RESET);
        return;
    }

    for(int i = 0; i < 27; i++)
    {
     if(HT[i] != NULL)
     {
       M_node *m_temp = HT[i];
          while(m_temp)
            {
            fprintf(fp, "#%d :: %s :: %d :: ", i, m_temp->word, m_temp->file_count);

            S_node *s_temp = m_temp->sub_link;
                while(s_temp)
                {
                    fprintf(fp, "%s : %d",s_temp->filename, s_temp->word_count);
                    s_temp = s_temp->sub_link;
                }
                fprintf(fp, "#\n");
                m_temp = m_temp->main_link;
            }
        }
    }
    fclose(fp);
    printf(BGREEN"DATABASE SAVED SUCCESSFULLY!\n"RESET);

}   
