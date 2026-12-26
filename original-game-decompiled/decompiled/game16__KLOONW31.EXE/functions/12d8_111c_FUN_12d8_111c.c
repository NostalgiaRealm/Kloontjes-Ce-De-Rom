
/* ==== FUN_12d8_111c @ 12d8:111c ==== 
 * signature: undefined2 __stdcall16far FUN_12d8_111c(undefined4 * param_1, int param_2)
 * body: 12d8:111c-12d8:1170;12d8:1172-12d8:117a
 */

undefined2 __stdcall16far FUN_12d8_111c(undefined4 *param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  undefined2 uVar3;
  
  if ((param_2 != 0 || param_1 != (undefined4 *)0x0) && (DAT_1620_784e != '\0')) {
    uVar3 = (undefined2)((ulong)*DAT_1620_77ec >> 0x10);
    iVar2 = (int)*DAT_1620_77ec;
    if ((*(int *)(iVar2 + 4) == 0) &&
       (uVar1 = *(undefined4 *)*(undefined4 *)(iVar2 + 0x16),
       uVar1 = *(undefined4 *)*(undefined4 *)((int)uVar1 + 0x2a),
       *(int *)((int)uVar1 + 6) == *(int *)((int)*param_1 + 6))) {
      return 1;
    }
  }
  return 0;
}


