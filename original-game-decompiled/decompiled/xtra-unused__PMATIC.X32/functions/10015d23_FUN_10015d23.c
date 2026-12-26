
/* ==== FUN_10015d23 @ 10015d23 ==== 
 * signature: undefined __cdecl FUN_10015d23(int param_1, uint * param_2, byte * param_3)
 * body: 10015d23-10015d65
 */

void __cdecl FUN_10015d23(int param_1,uint *param_2,byte *param_3)

{
  uint local_10;
  uint local_c;
  uint local_8;
  
  if (param_1 == 0) {
    FUN_100187a5(&local_8,param_3);
    *param_2 = local_8;
  }
  else {
    FUN_10018774(&local_10,param_3);
    *param_2 = local_10;
    param_2[1] = local_c;
  }
  return;
}


