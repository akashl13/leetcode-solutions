
import java.util.*;

class Solution {
    public List<String> findAllRecipes(String[] recipes,
                                       List<List<String>> ingredients,
                                       String[] supplies) {

        // Map each ingredient to the recipes that need it
        Map<String, List<String>> map = new HashMap<>();

        // Count of ingredients required for each recipe
        Map<String, Integer> indegree = new HashMap<>();

        for (int i = 0; i < recipes.length; i++) {

            indegree.put(recipes[i], ingredients.get(i).size());

            for (String ing : ingredients.get(i)) {
                map.computeIfAbsent(ing, k -> new ArrayList<>())
                   .add(recipes[i]);
            }
        }

        // Initially available ingredients
        Queue<String> q = new LinkedList<>();

        for (String supply : supplies) {
            q.offer(supply);
        }

        List<String> ans = new ArrayList<>();

        // BFS
        while (!q.isEmpty()) {

            String item = q.poll();

            // Find recipes that need this ingredient
            if (!map.containsKey(item)) {
                continue;
            }

            for (String recipe : map.get(item)) {

                indegree.put(recipe, indegree.get(recipe) - 1);

                // All ingredients are available
                if (indegree.get(recipe) == 0) {

                    ans.add(recipe);

                    // Recipe becomes an available ingredient
                    q.offer(recipe);
                }
            }
        }

        return ans;
    }
}


// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna