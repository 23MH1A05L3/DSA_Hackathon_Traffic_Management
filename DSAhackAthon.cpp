


#include <stdio.h>
#include <stdlib.h>

// Define the structure for a vehicle in all the four routes
typedef struct route {
    int id;
    int speed;
    struct route* next;
} route;

// Define the structure for a route
typedef struct routes_at_junction {
    route* head;
    route* tail;
} routes_at_junction;

// Function to initialize a route
void initialize_routes_at_junction(routes_at_junction* one_of_the_routes) {
    one_of_the_routes->head = NULL;
    one_of_the_routes->tail = NULL;
}

route* create_vehicle_detials(int id, int speed) {
    route* newVehicle = (route*)malloc(sizeof(route));
    newVehicle->id = id;
    newVehicle->speed = speed;
    newVehicle->next = NULL;
    return newVehicle;
}

// Function to insert a new vehicle at the end of a route
void insertVehicle(routes_at_junction* one_of_the_routes, int id, int speed) {
    // Create a newVehicle
    route* newVehicle = create_vehicle_detials(id, speed);
    if (one_of_the_routes->head == NULL) {
        one_of_the_routes->head = newVehicle;
        one_of_the_routes->tail = newVehicle;
    } else {
        one_of_the_routes->tail->next = newVehicle;
        one_of_the_routes->tail = newVehicle;
    }
}

// Function to print the details of vehicles in a route
void printVehicleDetailsIn_4routes(routes_at_junction* one_of_the_routes, int i) {
    route* current = one_of_the_routes->head;
    printf("Vehicles in route%d: ", i + 1);
    while (current != NULL) {
        printf("Id - %d ,Speed - %d -> ", current->id,current->speed);
        current = current->next;
    }
    printf("NULL\n");
}

int main() {
    // Define an array of routes
    routes_at_junction array[5];

    // Initialize each route in the array
    for (int i = 0; i < 5; i++) {
        initialize_routes_at_junction(&array[i]);
    }

    int id, speed;
    int i;

    
    while(1)
    {
	printf("Enter the route number (1 - 4): ");
    scanf("%d", &i);
    printf("\n");
    switch (i) {
        case 1:
            printf("Id of vehicle in route%d : ", i);
            scanf("%d", &id);
            printf("\n");
            printf("Speed of vehicle in route%d : ", i);
            scanf("%d", &speed);
            printf("\n");
            insertVehicle(&array[0], id, speed);
            break;
        case 2:
            printf("Id of vehicle in route%d : ", i);
            scanf("%d", &id);
            printf("\n");
            printf("Speed of vehicle in route%d : ", i);
            scanf("%d", &speed);
            printf("\n");
            insertVehicle(&array[1], id, speed);
            break;
        case 3:
            printf("Id of vehicle in route%d : ", i );
            scanf("%d", &id);
            printf("\n");
            printf("Speed of vehicle in route%d : ", i );
            scanf("%d", &speed);
            printf("\n");
            insertVehicle(&array[2], id, speed);
            break;
        case 4:
            printf("Id of vehicle in route%d : ", i );
            scanf("%d", &id);
            printf("\n");
            printf("Speed of vehicle in route%d : ", i );
            scanf("%d", &speed);
            printf("\n");
            insertVehicle(&array[3], id, speed);
            break;
        default:
            printf("\nOPTIMIZE TRAFFIC SIGNALS\n");
            break;
    }
    if(i>4)
    {
    	break;
	}
}
    // Print the elements of each linked list in the array
    printf("Routes_at_junction \n");
    for (int i = 0; i < 4; i++) 
	{
        printf("\n");
        printVehicleDetailsIn_4routes(&array[i], i);
    }

    return 0;
}

