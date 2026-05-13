#include "inverted.h"
#include "colour.h"

void search_database(M_node *HT[])
{
    char word[27];
    printf(BPURPLE"Enter the word to search : "RESET);
    scanf("%s", word);

    int i = get_index(word);
    M_node *main_t1 = HT[i];
    if(main_t1 == NULL)
    {
        printf(BRED"\nERROR : Word not found\n"RESET);
        return;
    }

    while(main_t1)
    {
        if(strcmp(main_t1->word, word)==0)
        {
            printf(BPURPLE"\n-------------------------------------------------------------\n"RESET);
            printf(BGREEN"WORD FOUND\n"RESET);
            printf(BGREEN"WORD        :%s\n"RESET, main_t1->word);
            printf(BGREEN"FILE COUNT  :%d\n"RESET, main_t1->file_count);

            S_node *sub_temp = main_t1->sub_link;
            while(sub_temp)
            {
                printf(ORANGE"FILE NAME   :%-15s\nWORD COUNT  :%d\n"RESET, sub_temp->filename, sub_temp->word_count);
                sub_temp = sub_temp->sub_link;
            }
            printf(BPURPLE"-------------------------------------------------------------\n"RESET);
            return;
        }
        main_t1 = main_t1->main_link;
    }
    printf(BRED"ERROR : WORD NOT FOUND\n" RESET);

}
