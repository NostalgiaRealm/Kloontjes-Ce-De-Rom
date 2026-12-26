
/* ==== FUN_10025eb2 @ 10025eb2 ==== 
 * signature: undefined __cdecl FUN_10025eb2(int param_1, uint * param_2, byte * param_3)
 * body: 10025eb2-10025ef4
 */

void __cdecl FUN_10025eb2(int param_1,uint *param_2,byte *param_3)

{
  uint local_10;
  uint local_c;
  uint local_8;
  
  if (param_1 == 0) {
    FUN_10028961(&local_8,param_3);
    *param_2 = local_8;
  }
  else {
    FUN_100288e7(&local_10,param_3);
    *param_2 = local_10;
    param_2[1] = local_c;
  }
  return;
}


