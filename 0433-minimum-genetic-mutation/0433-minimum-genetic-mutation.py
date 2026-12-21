class Solution:
    def minMutation(self, startGene: str, endGene: str, bank: list[str]) -> int:
        if endGene not in bank:
            return -1
        nei = collections.defaultdict(list)
        bank.append(startGene) #append the starting gene to the bank

        #pattern creation
        for gene in bank:
            for j in range(len(startGene)):
                pattern = gene[:j] + "*" + gene[j+1:] #pattern created
                nei[pattern].append(gene)
        
        visit = set([startGene])
        q = deque([startGene])
        res = 0
        while q:
            for i in range(len(q)):
                gene = q.popleft()
                #push algo
                if gene == endGene: #gene is the end gene itself
                    return res
                for j in range(len(gene)):
                    pattern = gene[:j] + "*" + gene[j+1:]
                    for neigene in nei[pattern]:
                        if neigene not in visit:
                            visit.add(neigene)
                            q.append(neigene)
            res+=1 #one mutation found
        return -1
                