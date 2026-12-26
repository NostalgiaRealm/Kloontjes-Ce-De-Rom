
/* ==== FUN_10026080 @ 10026080 ==== 
 * signature: undefined __stdcall FUN_10026080(int * param_1, undefined4 * param_2, undefined4 * param_3, int param_4, int param_5, int param_6)
 * body: 10026080-100263eb
 */

/* WARNING: Removing unreachable block (ram,0x100262a1) */
/* WARNING: Removing unreachable block (ram,0x100262b8) */
/* WARNING: Removing unreachable block (ram,0x100262ca) */
/* WARNING: Removing unreachable block (ram,0x10026311) */
/* WARNING: Removing unreachable block (ram,0x10026319) */
/* WARNING: Removing unreachable block (ram,0x1002632d) */
/* WARNING: Removing unreachable block (ram,0x10026337) */
/* WARNING: Removing unreachable block (ram,0x10026392) */
/* WARNING: Removing unreachable block (ram,0x100263a6) */

void FUN_10026080(int *param_1,undefined4 *param_2,undefined4 *param_3,int param_4,int param_5,
                 int param_6)

{
  int iVar1;
  int iVar2;
  int unaff_EBX;
  int unaff_ESI;
  int unaff_EDI;
  int unaff_retaddr;
  int iStack_40;
  int local_3c;
  undefined4 local_38;
  undefined4 uStack_34;
  int local_30;
  undefined4 *local_2c;
  undefined4 uStack_24;
  int iStack_18;
  int iStack_10;
  int iStack_c;
  int iStack_4;
  
  local_3c = 0;
  local_38 = FUN_1002e400(param_4 + 4);
  local_30 = FUN_1002e3f0(param_4 + 4);
  local_2c = (undefined4 *)*param_2;
  uStack_24 = (*(code *)*local_2c)();
  if ((((iStack_40 == 0) && (iVar1 = (**(code **)*param_3)(&iStack_40), unaff_EBX == 0)) &&
      (iVar2 = (**(code **)*param_1)(&stack0xffffffbc), unaff_ESI == 0)) &&
     (((local_2c != (undefined4 *)0x0 && (iVar1 != 0)) && (iVar2 != 0)))) {
    FUN_1002e3f0((int)(param_1 + 0x10));
    FUN_1002e3d0((int)(param_1 + 1));
    FUN_1002e3b0(param_1 + 1);
    (**(code **)(*param_1 + 4))(&stack0xffffffb8);
    FUN_1002e400((int)(param_1 + 1));
    (**(code **)(local_3c + 4))(&stack0xffffffb4);
    FUN_1002e400(iStack_c + 4);
    uStack_34 = *(undefined4 *)(*(int *)(iStack_10 + 4) + 0x68);
    iVar1 = FUN_1002e3b0((undefined4 *)(iStack_4 + 4));
    local_30 = (int)param_2 + (unaff_retaddr - iVar1);
    FUN_1002e3c0(iStack_4 + 4);
    iStack_18 = unaff_EDI;
    if (0 < unaff_EDI) {
      do {
        iStack_18 = iStack_18 + -1;
      } while (iStack_18 != 0);
    }
  }
  return;
}


