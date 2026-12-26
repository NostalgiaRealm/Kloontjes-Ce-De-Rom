
/* ==== FUN_15d8_2754 @ 15d8:2754 ==== 
 * signature: undefined4 __stdcall16far FUN_15d8_2754(uint param_1)
 * body: 15d8:2754-15d8:278a;15d8:278c-15d8:2794
 */

undefined4 __stdcall16far FUN_15d8_2754(uint param_1)

{
  int iVar1;
  undefined2 *puVar2;
  int iVar3;
  
  iVar3 = (int)((ulong)DAT_1628_25c2 >> 0x10);
  if (param_1 < *(uint *)((int)DAT_1628_25c2 + 4)) {
    iVar1 = param_1 * 0x20 + (int)DAT_1628_25c2;
    puVar2 = (undefined2 *)(iVar1 + 0x8a6);
    if (iVar3 != 0 || puVar2 != (undefined2 *)0x0) {
      return CONCAT22(*(undefined2 *)(iVar1 + 0x8a8),*puVar2);
    }
  }
  return 0;
}


