
/* ==== FUN_15d8_21c2 @ 15d8:21c2 ==== 
 * signature: bool __stdcall16far FUN_15d8_21c2(undefined2 param_1, uint param_2)
 * body: 15d8:21c2-15d8:2212
 */

bool __stdcall16far FUN_15d8_21c2(undefined2 param_1,uint param_2)

{
  uint uVar1;
  int iVar2;
  undefined2 uVar3;
  
  uVar3 = (undefined2)((ulong)DAT_1628_25c2 >> 0x10);
  iVar2 = (int)DAT_1628_25c2;
  uVar1 = *(uint *)(iVar2 + 4);
  if (param_2 < uVar1) {
    (*DAT_1628_260e)();
    *(undefined2 *)(param_2 * 0x114 + iVar2 + 0x1c) = 0;
    FUN_15d8_0274();
  }
  return param_2 < uVar1;
}


