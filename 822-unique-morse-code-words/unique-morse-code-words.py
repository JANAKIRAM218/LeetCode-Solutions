class Solution(object):
    def uniqueMorseRepresentations(self, words):
        a=[".-","-...","-.-.","-..",".","..-.","--.","....","..",".---","-.-",".-..","--","-.","---",".--.","--.-",".-.","...","-","..-","...-",".--","-..-","-.--","--.."]
        st=set()
        count=0
        for word in words:
            stng=""
            for i in word:
                stng+=a[ord(i)-97]

            st.add(stng)

        return len(st)