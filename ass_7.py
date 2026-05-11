print("==== Airline Scheduling and Cargo Expert System ====")


while True:
    print("\nSelect options:")
    print("1.Flight Scheduling")
    print("2.Cargo Scheduling")
    print("3.Weather Issue")
    print("4.Technical Issue")
    print("5.Exit")


    choice=input("Enter your choice: ")

    if choice=="1":
        print("Flight Scheduling")
        passengers=int(input("Enter number of Passengers: "))

        if passengers>200:
            print("Widebody aircraft required")
        else:
            print("Standard aircraft is sufficient")

        source=input("Enter source:")
        destination=input("Enter destination: ")

        print("Flight has been successfully scheduled between",source,"and",destination,"with",passengers, "passengers")
    
    
    elif choice=="2":
        print("Cargo Scheduling")

        cargo=int(input("Enter cargo weight in kg: "))

        if cargo>20000:
            print("Extra cargo aircraft required")
        else:
            print("Standard cargo aircraft is sufficient")

        source=input("Enter source: ")
        dest=input("Enter destination: ")

        print("Cargo has been successfully scheduled between",source,"and",dest,"with",cargo,"kg")

    
    
    elif choice=="3":
        print("Weather Issue")
        print("Standby, Wait for the further instructions by Air Traffic Controller")
        print("Continuously monitor weather")

    elif choice=="4":
        print("Technical Issue")
        print("Calling Technical Engineer")
        print("Perform Aircraft Inspection")
        print("Delay the flight")
        
    elif choice=="5":
        print("Exiting Expert System")
        break
    
    
    
    else:

        print("Invalid choice Try again!")