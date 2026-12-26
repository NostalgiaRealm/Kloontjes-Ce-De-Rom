
/* ==== FUN_10c0_04da @ 10c0:04da ==== 
 * signature: undefined2 __stdcall16far FUN_10c0_04da(undefined1 param_1, int param_2, undefined4 * param_3, undefined2 param_4)
 * body: 10c0:04da-10c0:0568
 */

undefined2 __stdcall16far
FUN_10c0_04da(undefined1 param_1,int param_2,undefined4 *param_3,undefined2 param_4)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  undefined4 *puVar4;
  
  piVar2 = (int *)*param_3;
  iVar1 = ((int *)piVar2)[1];
  iVar3 = *piVar2 + param_2 * 0x18;
  if (iVar1 != 0 || iVar3 != 4) {
    if (*(char *)(iVar3 + 0x11) != '\0') {
      return 0;
    }
    puVar4 = (undefined4 *)(*(int *)(iVar3 + 8) * 0x168 + *DAT_1628_0bea + -0x154);
    if (((int *)DAT_1628_0bea)[1] != 0 || puVar4 != (undefined4 *)0x0) {
      FUN_10c0_0442(CONCAT11((char)((uint)puVar4 >> 8),param_1),puVar4,((int *)DAT_1628_0bea)[1]);
      *(undefined1 *)((int)*(undefined4 *)*param_3 + param_2 * 0x18 + 0x11) = 1;
      return 0;
    }
  }
  return 0xffff;
}


