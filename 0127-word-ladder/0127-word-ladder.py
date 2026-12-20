##kind of like #hit -> (*)it
##                  -> h(*)t
##                  -> hi(*) 
## (*) is basically the wild card that can come, shortedtest from hit until we get cog
##kind of like poople


class Solution:
    def ladderLength(self, beginWord: str, endWord: str, wordList: list[str]) -> int:
        if endWord not in wordList:
            return 0 #wrd not found

        nei = collections.defaultdict(list) ##basically an unordered map
        wordList.append(beginWord) #add the starting word to the list

        for word in wordList:
            for j in range(len(word)):
                pattern = word[:j] + "*" + word[j+1:] 
                nei[pattern].append(word) #h(*)t -> [hit, hot] (create a map to compare) 

        #bfs algo
        visit = set([beginWord]) #mark the word as visited
        q = deque([beginWord]) #push root to queue
        res = 1 #initial lenght is 1

        while q:
            for i in range(len(q)):
                #pop
                word = q.popleft()
                #push neigh algo
                if word == endWord: #begin and end are same so return res or 1
                    return res
                for j in range(len(word)): #loop thorugh the word and create the pattern
                    pattern = word[:j] + "*" + word[j+1:]
                    for neiWord in nei[pattern]: ##check the pattern map for words
                        if neiWord not in visit:
                            visit.add(neiWord) ##add to the visited set
                            q.append(neiWord) ##push to queue
            res+=1 ##go through each layer and add by 1
        return 0


        
        
         