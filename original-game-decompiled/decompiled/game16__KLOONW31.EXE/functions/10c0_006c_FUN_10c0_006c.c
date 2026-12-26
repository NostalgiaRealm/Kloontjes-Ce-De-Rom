
/* ==== FUN_10c0_006c @ 10c0:006c ==== 
 * signature: undefined __stdcall16far FUN_10c0_006c(int param_1, int param_2, undefined4 * param_3)
 * body: 10c0:006c-10c0:00f3
 */

void __stdcall16far FUN_10c0_006c(int param_1,int param_2,undefined4 *param_3)

{
  int *piVar1;
  undefined2 uVar2;
  int iVar3;
  ulong *puVar4;
  
  if (0 < param_1) {
    puVar4 = FUN_10b0_082c(param_2,0x50415423);
    iVar3 = (int)((ulong)puVar4 >> 0x10);
    if (iVar3 != 0 || (ulong *)puVar4 != (ulong *)0x0) {
      piVar1 = *(int **)puVar4;
      uVar2 = *(undefined2 *)((int)(ulong *)puVar4 + 2);
      iVar3 = param_1 + -1;
      if (*piVar1 <= iVar3) {
        return;
      }
      *param_3 = *(undefined4 *)(piVar1 + iVar3 * 4 + 1);
      ((undefined4 *)param_3)[1] = *(undefined4 *)(piVar1 + iVar3 * 4 + 3);
      return;
    }
  }
  *param_3 = 0;
  ((undefined4 *)param_3)[1] = 0;
  return;
}


