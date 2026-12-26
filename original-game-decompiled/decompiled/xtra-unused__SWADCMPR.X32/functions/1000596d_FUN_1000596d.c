
/* ==== FUN_1000596d @ 1000596d ==== 
 * signature: undefined __cdecl FUN_1000596d(int param_1, int param_2)
 * body: 1000596d-100059bf
 */

void __cdecl FUN_1000596d(int param_1,int param_2)

{
  undefined2 *puVar1;
  
  puVar1 = &DAT_10020a4c + param_2 * 0x30 + param_1 * 0x16;
  if (puVar1[0x14] != 0) {
    if ((puVar1[5] == 2) && (puVar1[4] != 0)) {
      if (puVar1[6] == 0) {
        FUN_10005b33(param_1,param_2,(int)puVar1);
      }
      else {
        FUN_10005c31(param_1,param_2,(int)puVar1);
      }
    }
    else {
      FUN_100059c0(param_1,param_2,(int)puVar1);
    }
  }
  return;
}


