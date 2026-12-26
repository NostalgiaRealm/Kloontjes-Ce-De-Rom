
/* ==== FUN_1440_1160 @ 1440:1160 ==== 
 * signature: undefined __stdcall16far FUN_1440_1160(undefined4 * param_1, undefined2 param_2)
 * body: 1440:1160-1440:1202
 */

void __stdcall16far FUN_1440_1160(undefined4 *param_1,undefined2 param_2)

{
  undefined2 uVar1;
  int iVar2;
  undefined2 uVar3;
  
  uVar1 = FUN_1070_038e(0);
  FUN_15d8_4cca((undefined4 *)CONCAT22(param_2,param_1));
  uVar3 = (undefined2)((ulong)*param_1 >> 0x10);
  iVar2 = (int)*param_1;
  if (*(int *)(iVar2 + 0x3c) != 0 || *(int *)(iVar2 + 0x3a) != 0) {
    FUN_1008_7032();
    FUN_1008_6fec();
    FUN_1008_7224();
  }
  FUN_1070_038e((char)uVar1);
  FUN_15d8_4c44(param_1,param_2);
  *(undefined1 *)((int)*param_1 + 0x5a) = 0;
  return;
}


