import java.io.*;
import java.util.Scanner; 

class Wallet 
{
    private
    String name;
    int id;

    static void createUserFile() 
    {
        try 
        {
            FileWriter userFile = new FileWriter("user.txt");
            FileWriter infoFile = new FileWriter("info.txt");
            userFile.close();
            infoFile.close();
            addUserInfo();
        } 
        catch (IOException e) 
        {
            System.out.println("Failed creating a file!!!");
            e.printStackTrace();
        }
    }

    static void addUserInfo() throws FileNotFoundException 
    {
        try 
        {
            FileWriter userFile = new FileWriter("user.txt", true);
            FileWriter infoFile = new FileWriter("info.txt", true);

            Wallet user = new Wallet();
            Info info = new Info();

            @SuppressWarnings("resource")
            Scanner scanner = new Scanner(System.in);

            System.out.print("Enter User ID: ");
            user.id = scanner.nextInt();

            System.out.print("Enter User PIN: ");
            info.pin = scanner.nextInt();

            info.balance = 1000;

            System.out.print("Enter User name: ");
            scanner.nextLine();
            user.name = scanner.nextLine();

            userFile.write(user.id + " " + user.name + "\n");
            infoFile.write(user.id + " " + info.pin + " " + info.balance + "\n");

            System.out.println("\t\n-----------------------------------------\n\t");
            System.out.println("---User account created successfully---");
            System.out.println("---Congratulations you got TK 1000 bonus---");
            System.out.println("\t\n-----------------------------------------\n\t");

            userFile.close();
            infoFile.close();
        } 
        catch (IOException e) 
        {
            System.out.println("Failed creating a file!!!");
            e.printStackTrace();
        }
    }

    static void displayUser() throws FileNotFoundException 
    {
        try 
        {
            File file = new File("user.txt");
            Scanner scanner = new Scanner(file);

            System.out.println("\n---------------------\n\n");
            System.out.println("User information: \n");

            while (scanner.hasNextLine()) 
            {
                String[] userInfo = scanner.nextLine().split(" ");
                System.out.println("ID: " + userInfo[0] + "\nName: " + userInfo[1] + "\n");
                System.out.println("\n---------------------\n");
            }

            scanner.close();
        } 
        catch (FileNotFoundException e) 
        {
            System.out.println("Failed creating a file!!!");
            e.printStackTrace();
            throw e;
        }
    }
}

interface CurrencyExchange
{
    void exchange();
}

abstract class Exchange extends Wallet implements CurrencyExchange
{
    public abstract void exchange();
}

class Conversion extends Exchange
{

    @Override
    public void exchange() 
    {
        try
        {
            @SuppressWarnings("resource")
            Scanner scanner = new Scanner(System.in);
            System.out.println("\n----------------------------\n");
            System.out.print("Enter the amount in TK to convert: ");
            double amount = scanner.nextDouble();

            System.out.println("Choose currency to convert:");
            System.out.println("1. USD");
            System.out.println("2. Pound");
            System.out.println("3. Euro");
            System.out.println("4. Canadian Dollar");
            System.out.println("5. Australian Dollar");
            System.out.println("6. Singapore Dollar");
            System.out.println("7. Korean Won");
            System.out.print("Enter your choice: ");
            int choice = scanner.nextInt();

            double convertedAmount = 0;

            switch (choice) 
            {
                case 1:
                    convertedAmount = amount / 109.67; 
                    System.out.println("Equivalent amount in USD: $" + convertedAmount);
                    break;
                case 2:
                    convertedAmount = amount / 136.67; 
                    System.out.println("Equivalent amount in Pound: £" + convertedAmount);
                    break;
                case 3:
                    convertedAmount = amount / 116.69; 
                    System.out.println("Equivalent amount in Euro: €" + convertedAmount);
                    break;
                case 4:
                    convertedAmount = amount / 79.74; 
                    System.out.println("Equivalent amount in Canadian Dollar: CAD " + convertedAmount);
                    break;
                case 5:
                    convertedAmount = amount / 70.88; 
                    System.out.println("Equivalent amount in Australian Dollar: AUD " + convertedAmount);
                    break;
                case 6:
                    convertedAmount = amount / 80.49; 
                    System.out.println("Equivalent amount in Singapore Dollar: SGD " + convertedAmount);
                    break;
                case 7:
                    convertedAmount = amount / 0.079; 
                    System.out.println("Equivalent amount in Korean Won: KRW " + convertedAmount);
                    break;
                default:
                    System.out.println("Invalid choice.");
            }

            System.out.println("\n----------------------------\n");
        }
        catch(ArithmeticException e)
        {
            System.out.println("ArithmeticException caught: ");
        }
    }
        
    
}

class Info extends Wallet
{
    int pin, balance;

    static final String TRANSACTION_HISTORY_FILE = "transaction_history.txt";
    static final String INFO_FILE = "info.txt";

    static void appendTransaction(String transaction, int amount) 
    {
        try 
        {
            FileWriter writer = new FileWriter(TRANSACTION_HISTORY_FILE, true);
            writer.write(transaction + ": " + amount + " tk\n");
            writer.close();
        } 
        catch (IOException e) 
        {
            System.out.println("Failed to append transaction history!");
            e.printStackTrace();
        }
    }

    
    static void displayTransactionHistory() 
    {
        try 
        {
            File file = new File(TRANSACTION_HISTORY_FILE);
            Scanner scanner = new Scanner(file);

            System.out.println("\nTransaction History:\n");

            while (scanner.hasNextLine()) 
            {
                String transaction = scanner.nextLine();
                System.out.println(transaction);
            }

            scanner.close();
        } 
        catch (FileNotFoundException e) 
        {
            System.out.println("Transaction history is empty!");
        }
    }

    static void balance()
    {
        try 
        {
            File file = new File("info.txt");
            @SuppressWarnings("resource")
            Scanner scanner = new Scanner(file);

            @SuppressWarnings("resource")
            Scanner input = new Scanner(System.in);

            System.out.print("Enter your PIN: ");
            int PIN_CB = input.nextInt();

            Wallet user = new Wallet();
            Info info = new Info();

            while (scanner.hasNextLine()) 
            {
                String[] userData = scanner.nextLine().split(" ");
                user.id = Integer.parseInt(userData[0]);
                info.pin = Integer.parseInt(userData[1]);
                info.balance = Integer.parseInt(userData[2]);

                if (info.pin == PIN_CB) 
                {
                    System.out.println("\n----------------------------\n");
                    System.out.println("---Balance is = " + info.balance + " tk---\n");
                    System.out.println("----------------------------\n");
                    return;
                }
                else
                {
                    System.out.println("\n----------------------------\n");
                    System.out.println("\t\n!!!WRONG PIN!!!\n\t");
                    System.out.println("\n----------------------------\n");
                }
            }

            scanner.close();
        } 
        catch (FileNotFoundException e) 
        {
            System.out.println("Failed opening the file!!!");
            e.printStackTrace();
        }
    }

    static void addmoney() throws IOException
    {
        int amount = 0;
        try 
        {
            File file = new File("info.txt");
            File tempfile = new File("temp.txt");

            FileReader fileReader = new FileReader(file);
            BufferedReader bufferedReader = new BufferedReader(fileReader);

            FileWriter fileWriter = new FileWriter(tempfile);

            if (!file.exists() || !tempfile.exists()) 
            {
                System.out.println("Error opening files for addmoney");
                System.exit(1);
            }

            System.out.print("Enter your PIN: ");
            @SuppressWarnings("resource")
            Scanner input = new Scanner(System.in);
            int tempPIN_AM = input.nextInt();

            Wallet user = new Wallet();
            Info info = new Info();
            String line;

            while ((line = bufferedReader.readLine()) != null) 
            {
                String[] userData = line.split(" ");
                user.id = Integer.parseInt(userData[0]);
                info.pin = Integer.parseInt(userData[1]);
                info.balance = Integer.parseInt(userData[2]);

                if (info.pin == tempPIN_AM) 
                {
                    System.out.print("Enter amount: ");
                    @SuppressWarnings("resource")
                    Scanner sc = new Scanner(System.in);
                    amount = sc.nextInt();

                    System.out.print("Enter the card PIN: ");
                    int cardPIN = input.nextInt();

                    if (cardPIN == 4321) 
                    {
                        info.balance += amount;
                        System.out.println("--------------------------------------------------");
                        System.out.println("---" + amount + " tk added to your account successfully---");
                        System.out.println("---New balance is " + info.balance + " tk---");
                        System.out.println("--------------------------------------------------");
                    } 
                    else 
                    {
                        System.out.println("\n----------------------------\n");
                        System.out.println("\t\n!!!WRONG PIN!!!\n\t");
                        System.out.println("\n----------------------------\n");
                    }
                } 
                else 
                {
                    System.out.println("\n----------------------------\n");
                    System.out.println("\t\n!!!WRONG PIN!!!\n\t");
                    System.out.println("\n----------------------------\n");
                }

                fileWriter.write(user.id + " " + info.pin + " " + info.balance + "\n");
            }

            fileReader.close();
            bufferedReader.close();
            fileWriter.close();

            file.delete();
            tempfile.renameTo(file);

            appendTransaction("Add money", amount);

        } 
        catch (IOException e) 
        {
            System.out.println("An error occurred.");
            e.printStackTrace();
        }
        catch (NullPointerException e)
        {
            System.out.println("An error occurred.");
            e.printStackTrace();
            throw e;
        }
    }

    static void cashout() 
    {
        int withdrawAmount = 0; 
        try 
        {
            File file = new File(INFO_FILE);
            Scanner scanner = new Scanner(file);

            @SuppressWarnings("resource")
            Scanner input = new Scanner(System.in);

            System.out.print("Enter your PIN: ");
            int PIN_Cashout = input.nextInt();

            Wallet user = new Wallet();
            Info info = new Info();

            boolean found = false;

            while (scanner.hasNextLine()) 
            {
                String[] userData = scanner.nextLine().split(" ");
                user.id = Integer.parseInt(userData[0]);
                info.pin = Integer.parseInt(userData[1]);
                info.balance = Integer.parseInt(userData[2]);

                if (info.pin == PIN_Cashout) 
                {
                    found = true;
                    System.out.println("\n----------------------------\n");
                    System.out.println("Your current balance is: " + info.balance + " tk");
                    System.out.print("Enter the amount to withdraw: ");
                    withdrawAmount = input.nextInt();

                    if (withdrawAmount <= info.balance) 
                    {
                        info.balance -= withdrawAmount;
                        System.out.println("Withdrawal of TK " + withdrawAmount + " successful.");
                        System.out.println("Remaining balance: " + info.balance + " tk");
                    } 
                    else 
                        System.out.println("Insufficient balance.");
                    System.out.println("\n----------------------------\n");
                    break;
                }
            }

            if (!found) 
            {
                System.out.println("\n----------------------------\n");
                System.out.println("\t\n!!!PIN not found!!!\n\t");
                System.out.println("\n----------------------------\n");
            }

            scanner.close();

            appendTransaction("Cash out", withdrawAmount);

        } 
        catch (FileNotFoundException e) 
        {
            System.out.println("Failed opening the file!!!");
            e.printStackTrace();
        }
    }

    static void sendmoney() 
    {
        int Amount = 0; 
        String receiver = new String();
        try 
        {
            File file = new File(INFO_FILE);
            Scanner scanner = new Scanner(file);

            @SuppressWarnings("resource")
            Scanner input = new Scanner(System.in);

            System.out.print("Enter receiver number: ");
            receiver = input.nextLine();

            System.out.print("Enter the amount to send: ");
            Amount = input.nextInt();

            System.out.print("Enter your PIN: ");
            int PIN_Cashout = input.nextInt();

            Wallet user = new Wallet();
            Info info = new Info();

            boolean found = false;

            while (scanner.hasNextLine()) 
            {
                String[] userData = scanner.nextLine().split(" ");
                user.id = Integer.parseInt(userData[0]);
                info.pin = Integer.parseInt(userData[1]);
                info.balance = Integer.parseInt(userData[2]);

                if (info.pin == PIN_Cashout) 
                {
                    found = true;
                    System.out.println("\n----------------------------\n");
                    System.out.println("Your current balance is: " + info.balance + " tk");

                    if (Amount <= info.balance) 
                    {
                        info.balance -= Amount;
                        System.out.println(" TK " + Amount + " successfully sent to "+receiver+" ");
                        System.out.println("Remaining balance: " + info.balance + " tk");
                    } 
                    else 
                        System.out.println("Insufficient balance.");
                    System.out.println("\n----------------------------\n");
                    break;
                }
            }

            if (!found) 
            {
                System.out.println("\n----------------------------\n");
                System.out.println("\t\n!!!PIN not found!!!\n\t");
                System.out.println("\n----------------------------\n");
            }

            scanner.close();

            appendTransaction("Send money", Amount);

        } 
        catch (FileNotFoundException e) 
        {
            System.out.println("Failed opening the file!!!");
            e.printStackTrace();
        }
    }
}

public class DWF_Runable
{

    @SuppressWarnings("static-access")
    public static void main(String[] args) 
    {
        Scanner scanner = new Scanner(System.in);

        Wallet w = new Wallet();
        Info i = new Info();

        int menu, choice;
        do 
        {
            System.out.println("----------------------------");
            System.out.println("1. Menu");
            System.out.println("2. Exit");
            System.out.print(":- ");
            menu = scanner.nextInt();
            System.out.println("----------------------------");

            switch (menu) 
            {
                case 1:
                    do 
                    {
                        System.out.println("\nWallet Menu:");
                        System.out.println("1. Create an account");
                        System.out.println("2. Show User information");
                        System.out.println("3. Check Balance");
                        System.out.println("4. Add Money");
                        System.out.println("5. Send Money");
                        System.out.println("6. Cashout");
                        System.out.println("7. Currency Conversion");
                        System.out.println("8. Transaction History");
                        System.out.println("9. Exit");
                        System.out.print(":- ");
                        choice = scanner.nextInt();

                        switch (choice) 
                        {
                            case 1:
                                w.createUserFile();
                                break;
                            case 2:
                                try 
                                {
                                    w.displayUser();
                                } 
                                catch (FileNotFoundException e) 
                                {
                                    e.printStackTrace();
                                }
                                break;
                            case 3:
                                i.balance();
                                break;
                            case 4:
                                try 
                                {
                                    i.addmoney();
                                } 
                                catch (IOException e) 
                                {
                                    e.printStackTrace();
                                }
                                break;
                            case 5:
                                i.sendmoney();
                                break;
                            case 6:
                                i.cashout();
                                break;
                            case 7:
                                Conversion c = new Conversion();
                                c.exchange();
                                break;
                            case 8:
                                i.displayTransactionHistory();
                                break;
                            case 9:
                                System.out.println("---Exiting---");
                                break;
                            default:
                                System.out.println("!!!Invalid choice!!!");
                        }

                    } while (choice != 9);
                    break;
                case 2:
                    System.out.println("\n!!!Exiting!!!\n");
                    break;
                default:
                    System.out.println("!!!Invalid choice!!!");
            }
        } while (menu != 2);

        scanner.close();
    }
}
