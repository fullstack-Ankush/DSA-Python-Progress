class node:
    def __init__(self,data):
        self.data = data
        self.next = None
    
class LinkedList:
    def __init__(self):
        self.head=None
    
    def InsertionAtBegginning(self,new_data):
        #creation of new node
        new_node = node(new_data)
        #insertion of it
        new_node.next = self.head
        self.head = new_node

    def PrintList(self):
        temp = self.head
        while temp:
            print(str(temp.data)+" ",end=" ")
            temp = temp.next

# Driver Code
llist = LinkedList()
llist.InsertionAtBegginning(12)
llist.InsertionAtBegginning(8)
llist.InsertionAtBegginning(9)
llist.InsertionAtBegginning(10) 
llist.InsertionAtBegginning(11) 
llist.InsertionAtBegginning(13) 

llist.PrintList()
        

    
