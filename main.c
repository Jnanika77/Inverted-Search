#include "inverted.h"
#include "colour.h"
#include <ctype.h>

int main(int argc, char *argv[])
{
    F_node *head = NULL;
    M_node *HT[27]; // array of structure pointer

	for(int i = 0; i < 27; i++)
	{
    	HT[i] = NULL;
	}

    // Validate_files
	if (argc < 2)
    {
        printf("ERROR: Please pass at least one file name through command line\n");
        return 0;
    }

	printf(BBLUE"\n-----------------------------------------------------------------\n"RESET);
	printf(BBLUE"                         VALIDATED FILES\n"RESET);
	printf(BBLUE"-----------------------------------------------------------------\n"RESET);

	for(int i=1; i<argc; i++)
	{
		validate_files(argv[i], &head);
	}

	print_filenames(head);
	printf(BBLUE"-----------------------------------------------------------------\n"RESET);

    int option;
    do
    {
		printf(BBLUE"\n-----------------------------------------------------------------\n"RESET);
        printf(BBLUE"                           MENU                                \n"RESET);
        printf(BBLUE"-----------------------------------------------------------------\n"RESET);
		printf(BGREEN"Select your choice among following operations:\n1. Create Database\n2. Display Database\n3. Save Database\n4. Search\n5. Update Database\n6. Exit\n"RESET);

		printf(BBLUE"-----------------------------------------------------------------\n"RESET);
		printf(BGREEN"\nEnter your choice: "RESET);
		scanf("%d", &option);

		switch (option)
		{
	    	case 1:
			create_database(HT, head);
			break;

	    	case 2:
			display_database(HT);
			break;

	    	case 3:
			save_database(HT);
		    break;

	    	case 4:
			search_database(HT);
			break;

	    	case 5:
			update_database(HT, &head);
			break;

	    	case 6:
			break;

	    	default:
			printf(BRED"INFO : Please enter the valid option\n"RESET);
		}
    }while( option != 6 );

    return 0;
}
