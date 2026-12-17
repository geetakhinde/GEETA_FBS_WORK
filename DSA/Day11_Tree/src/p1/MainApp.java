package p1;

public class MainApp {

	Node root;
	
	public static void main(String[] args) {
		
//		Node n1=new Node("Chetan");
		MainApp app=new MainApp();
	}

	public void inOrder()
	{
		inOrderTree(root);
	}
	
	public void inOrderTree(Node root)
	{
		if(root!=null)
		{
			inOrderTree(root.left);
			System.out.println(root.data);
			inOrderTree(root.right);
		}
	}
	
	private void insert(String value) 
	{
		root=insertValue(root,value);
	}

	public Node insertValue(Node root, String value) 
	{
		if(root==null)
		{
			root=new Node(value);
			return root;
		}
		if(value.compareTo(root.data) > 0)
		{
			root.right=insertValue(root.right,value);
		}
		else
			if(value.compareTo(root.data) <0)
			{
				root.left=insertValue(root.left,value);
			}
		return root;
	}
	
	

}
