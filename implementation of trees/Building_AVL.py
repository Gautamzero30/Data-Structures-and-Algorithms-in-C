
class node():
    def __init__(self,value):
        self.left = None
        self.right = None
        self.value = value
def buildtree(root,key):
    if root is None:
        return node(key)
    elif key < root:
        root.left = buildtree(root.left, key)
    else:
        root.right= buildtree(root.right, key)  
     
    return root
def height(root):
    if root == None:
        return 0
    a = height(root.left)
    b = height(root.right)
    return max(a,b)+1

def checkroot(root, data):
    d = [0,1,-1]

    if (height(root.left) - height(root.right)) in d:
        return "yes"
    else :
        return "no"
def rotateright(root,data):
    x = data.left
    y = x.right 
    x.right = data
    root.left = y
def rotateleft(root, data):
    x = data.right
    y = x.left
    y.right = data
    root.left = y
def rotateroot(root, data)  :
    diff = height(root.left)  - height(root.right)
    if diff >1:
        rotateright(root,data)
    if diff <1 :
        rotateleft(root,data)    

def buildAVLTree(arr): 
    root = None
    for i in arr:
        root = buildtree(root, i)
        
        if  checkroot(root,arr[i])== "no":
            while checkroot(root,arr[i]) != "yes":
                rotateroot(root,arr[i])
    return root
def inorder(ref,k):

    if ref == None:
        return
    inorder(ref.left,k)
    k.append(ref.value)
    inorder(ref.right,k)
    
    
if __name__ == "__main__":
    data = [3,2,1,4,5,6]
    ref = buildAVLTree(data)
    k = []
    res = inorder(ref,k)
    print(f" the required AVL tree is  /n {res}")