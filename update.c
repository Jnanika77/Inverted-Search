#include "inverted.h"
#include "colour.h"

int update_database(M_node *HT[], F_node **head)
{
    char fname[50];
    printf(BPURPLE"Enter the file name which you want to update: "RESET);
    scanf("%s", fname);

    validate_files(fname, head);

      if(*head == NULL)
      {
        printf(BRED"File validation is failed\n"RESET);
        return FAILURE;
      }
     load_data(fname, HT);
     printf(BGREEN"Updated File added successfully!\n"RESET);
     return SUCCESS;
}
