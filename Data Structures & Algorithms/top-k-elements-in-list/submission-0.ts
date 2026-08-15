class Solution {
    /**
     * @param {number[]} nums
     * @param {number} k
     * @return {number[]}
     */
    topKFrequent(nums: number[], k: number): number[] {

        const mp = new Map<number,number>();
        for (const n of nums){
            if(!mp.has(n)){
                mp.set(n,0);
            }
            mp.set(n, mp.get(n).valueOf()+1);
        }
        const ans= new Array();
        const mapArr = [...mp];
        let index;
        for (let m =1; m<= k; m++){
            
            let value;
                let top = 0 ;

            for (const [num, freq] of mapArr){
                if(top<freq){
                    top = freq;
                    value = num;
                }
            

   
            }
                 index = mapArr.findIndex(([key]) => key === value);

                     if (index !== -1) {
  mapArr.splice(index, 1);
}
            ans.push(value);
            
        }

        return ans;
    }
}
