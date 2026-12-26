
/* ==== FUN_15d8_2faa @ 15d8:2faa ==== 
 * signature: uint __stdcall16far FUN_15d8_2faa(undefined2 * param_1, undefined2 param_2, undefined4 * param_3, undefined4 * param_4, undefined2 param_5, undefined4 param_6)
 * body: 15d8:2faa-15d8:3030
 */

uint __stdcall16far
FUN_15d8_2faa(undefined2 *param_1,undefined2 param_2,undefined4 *param_3,undefined4 *param_4,
             undefined2 param_5,undefined4 param_6)

{
  uint uVar1;
  long lVar2;
  undefined4 uVar3;
  
  lVar2 = FUN_1608_7254(param_6);
  *param_1 = (int)lVar2;
  param_1[1] = (int)((ulong)lVar2 >> 0x10);
  if (lVar2 < 0) {
    uVar1 = 0xffff;
  }
  else {
    uVar1 = FUN_1078_04ea();
    if (uVar1 == 0) {
      uVar3 = FUN_1148_1bb8(*param_3);
      *(int *)param_3 = (int)uVar3;
      *(undefined2 *)((int)(undefined4 *)param_3 + 2) = (int)((ulong)uVar3 >> 0x10);
      uVar1 = FUN_1078_04ea();
      if (uVar1 == 0) {
        uVar3 = FUN_1148_1bb8(*param_4);
        *(int *)param_4 = (int)uVar3;
        *(undefined2 *)((int)param_4 + 2) = (int)((ulong)uVar3 >> 0x10);
      }
    }
  }
  return uVar1;
}


