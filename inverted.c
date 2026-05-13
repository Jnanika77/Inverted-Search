#include "inverted.h"
#include "colour.h"

void validate_files(char *file_name, F_node **head)
{
    FILE *fptr = fopen(file_name, "r");

    if(fptr == NULL)
    {
        printf(BRED"ERROR: %s is not present in current directary\n"RESET, file_name);
        return;
    }
    fseek(fptr, 0 , SEEK_END);
    if(ftell(fptr) == 0)
    {
        printf(BRED"ERROR %s is empty has no data\n"RESET, file_name);
        fclose(fptr);
        return;
    }

    if(check_duplicates(*head, file_name) == FAILURE)
    {
        printf(BRED"INFO :  This %s file already exists\n"RESET, file_name);
        fclose(fptr);
        return;
    }
    insert_last(head, file_name);
    printf(BGREEN"INFO : This %s added successfully!\n"RESET, file_name);
    fclose(fptr);
}

int check_duplicates(F_node *head, char *f_name)
{
    F_node *temp = head;
    while(temp)
    {
        if(strcmp(temp->f_name, f_name) == 0)
        {
            return FAILURE;
        }
        temp = temp->link;
    }
    return SUCCESS;
}


int insert_last(F_node **head, char *file_name)
{
    F_node *new = malloc(sizeof(F_node));
    strcpy(new->f_name, file_name);
    new->link = NULL;

    if(*head == NULL)
    {
        *head = new;
    }
    else
    {
        F_node *temp = *head;
        while(temp->link != NULL)
        {
            temp = temp->link;
        }
        temp->link = new;
    }
    return SUCCESS;
}

int print_filenames(F_node *head)
{
    if(head == NULL)
   {
    printf(BRED"List is empty\n\n"RESET);
   } 
   else
   {
    printf(BPURPLE"\nHead -> "RESET);
    while(head)
    {
        printf(BPURPLE"%s -> "RESET, head->f_name);
        head = head->link;
    }
    printf(BPURPLE"NULL\n"RESET);
   }
   return SUCCESS;
}
