
/* ==== FUN_1098_026c @ 1098:026c ==== 
 * signature: undefined4 __stdcall16far FUN_1098_026c(int param_1)
 * body: 1098:026c-1098:0294
 */

undefined4 __stdcall16far FUN_1098_026c(int param_1)

{
  int iVar1;
  undefined2 uVar2;
  
  uVar2 = (undefined2)((ulong)*(undefined4 *)*(undefined4 *)0xbcee >> 0x10);
  iVar1 = (int)*(undefined4 *)*(undefined4 *)0xbcee;
  return CONCAT22(*(undefined2 *)(param_1 * 0xc + iVar1 + 0x62),
                  *(undefined2 *)(param_1 * 0xc + iVar1 + 0x60));
}


