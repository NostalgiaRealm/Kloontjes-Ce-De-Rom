
/* ==== FUN_1000d8c4 @ 1000d8c4 ==== 
 * signature: undefined __cdecl FUN_1000d8c4(int param_1, uint * param_2, byte * param_3)
 * body: 1000d8c4-1000d906
 */

void __cdecl FUN_1000d8c4(int param_1,uint *param_2,byte *param_3)

{
  uint local_10;
  uint local_c;
  uint local_8;
  
  if (param_1 == 0) {
    FUN_1000f911(&local_8,param_3);
    *param_2 = local_8;
  }
  else {
    FUN_1000f8e0(&local_10,param_3);
    *param_2 = local_10;
    param_2[1] = local_c;
  }
  return;
}


