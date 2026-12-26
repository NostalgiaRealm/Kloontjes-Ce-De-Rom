
/* ==== FUN_0044ff68 @ 0044ff68 ==== 
 * signature: undefined __stdcall FUN_0044ff68(int param_1, int * param_2)
 * body: 0044ff68-0044ffa2
 */

void FUN_0044ff68(int param_1,int *param_2)

{
  int iVar1;
  int *piVar2;
  
  piVar2 = (int *)(param_1 + 4);
  if (*(uint **)(*piVar2 + 0x18) != (uint *)0x0) {
    FUN_00502f5f(*(uint **)(*piVar2 + 0x18));
    *(undefined4 *)(*piVar2 + 0x18) = 0;
  }
  iVar1 = *piVar2;
  FUN_0044be40((undefined4 *)(iVar1 + 0x18),(undefined1 *)(iVar1 + 0x1c),
               (undefined1 *)(iVar1 + 0x20),param_2);
  return;
}


