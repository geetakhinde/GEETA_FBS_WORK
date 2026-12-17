package p1;

public class Node {

	String data;
	Node left;
	Node right;
	Node parent;
	
	public Node() {
		// TODO Auto-generated constructor stub
	}
	
	public Node(String v1)
	{
		data=v1;
	}

	public String getData() {
		return data;
	}

	public void setData(String data) {
		this.data = data;
	}

	public Node getLeft() {
		return left;
	}

	public void setLeft(Node left) {
		this.left = left;
	}

	public Node getRight() {
		return right;
	}

	public void setRight(Node right) {
		this.right = right;
	}

	public Node getParent() {
		return parent;
	}

	public void setParent(Node parent) {
		this.parent = parent;
	}
	
}
