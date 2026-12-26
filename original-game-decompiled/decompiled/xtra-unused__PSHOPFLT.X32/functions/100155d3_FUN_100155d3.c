
/* ==== FUN_100155d3 @ 100155d3 ==== 
 * signature: undefined __cdecl FUN_100155d3(int param_1, uint * param_2, byte * param_3)
 * body: 100155d3-10015615
 */

void __cdecl FUN_100155d3(int param_1,uint *param_2,byte *param_3)

{
  uint local_10;
  uint local_c;
  uint local_8;
  
  if (param_1 == 0) {
    FUN_1001819f(&local_8,param_3);
    *param_2 = local_8;
  }
  else {
    FUN_1001816e(&local_10,param_3);
    *param_2 = local_10;
    param_2[1] = local_c;
  }
  return;
}


