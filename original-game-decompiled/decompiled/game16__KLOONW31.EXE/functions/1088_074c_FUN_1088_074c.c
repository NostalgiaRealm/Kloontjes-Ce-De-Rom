
/* ==== FUN_1088_074c @ 1088:074c ==== 
 * signature: undefined4 __stdcall16far FUN_1088_074c(int param_1)
 * body: 1088:074c-1088:0779
 */

undefined4 __stdcall16far FUN_1088_074c(int param_1)

{
  int iVar1;
  int iVar2;
  undefined2 uVar3;
  
  iVar2 = *(int *)(param_1 * 0x18 + (int)*(undefined4 *)*DAT_1628_2592 + 8) * 0x168;
  uVar3 = (undefined2)((ulong)*DAT_1628_0bea >> 0x10);
  iVar1 = (int)*DAT_1628_0bea;
  return CONCAT22(*(undefined2 *)(iVar1 + iVar2 + -0x142),*(undefined2 *)(iVar1 + iVar2 + -0x144));
}


