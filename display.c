#include "inverted.h"
#include "colour.h"

void display_database(M_node *HT[])
{
    printf(BPURPLE"\n---------------------------------------------------------------------\n");
    printf(PINK"Index | %-12s | %-10s | %-15s | %-10s\n", "Word", "File count", "File name", "Word count");
     printf(BPURPLE"---------------------------------------------------------------------\n");

   for(int i=0; i<27; i++)
   {
    if(HT[i] != NULL)
    {
        M_node *main_temp = HT[i];
        while(main_temp)
        {
            S_node *stemp = main_temp->sub_link;
            printf(PINK"%5d | %-12s | %-10d | %-15s | %-10d\n", i, main_temp->word, main_temp->file_count, stemp->filename, stemp->word_count);
            stemp = stemp->sub_link;

            while(stemp)
            {
                printf(PINK"%5s | %-12s | %-10s | %-15s | %-10d\n", "","", "", stemp->filename, stemp->word_count);
                stemp = stemp->sub_link;
            }
            main_temp = main_temp->main_link;
        }
    }
   }
    printf(BPURPLE"----------------------------------------------------------------------\n");
}
