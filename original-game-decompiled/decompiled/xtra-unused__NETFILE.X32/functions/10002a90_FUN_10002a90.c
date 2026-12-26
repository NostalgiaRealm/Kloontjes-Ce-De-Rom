
/* ==== FUN_10002a90 @ 10002a90 ==== 
 * signature: uint __stdcall FUN_10002a90(int param_1)
 * body: 10002a90-10002b01
 */

uint FUN_10002a90(int param_1)

{
  uint uVar1;
  int iVar2;
  undefined4 unaff_ESI;
  int *piVar3;
  undefined4 local_4;
  
  local_4 = 0;
  piVar3 = (int *)&DAT_10018140;
  uVar1 = (**(code **)(**(int **)(param_1 + 8) + 0xc))
                    (*(int **)(param_1 + 8),&DAT_10018140,&DAT_10018130,&local_4);
  if (uVar1 == 0) {
    uVar1 = (**(code **)(*piVar3 + 0x10))(piVar3,unaff_ESI);
    if (uVar1 == 0) {
      iVar2 = (**(code **)(*piVar3 + 0x3c))(piVar3);
      uVar1 = -(uint)(iVar2 == 0) & 0x80040006;
    }
  }
  if (piVar3 != (int *)0x0) {
    (**(code **)(*piVar3 + 8))(piVar3);
  }
  return uVar1;
}


