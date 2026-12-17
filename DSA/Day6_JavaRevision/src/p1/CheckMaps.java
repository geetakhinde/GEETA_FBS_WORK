package p1;

import java.util.HashMap;
import java.util.Map;
import java.util.Map.Entry;
import java.util.Set;

public class CheckMaps {

	public static void main(String[] args) {
		Map<String,Integer> data=new HashMap();
		data.put("k1",1);
		data.put("K2",3);
		
		Set<Entry<String,Integer>> entries=data.entrySet();
		for(Entry<String,Integer> entry:entries)
		{
			System.out.println(entry.getKey() + " " +entry.getValue());
		}
	}
	

}
