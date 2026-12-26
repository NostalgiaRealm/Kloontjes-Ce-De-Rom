
/* ==== FUN_12d8_00b6 @ 12d8:00b6 ==== 
 * signature: uint * __stdcall16far FUN_12d8_00b6(long * param_1, undefined2 param_2)
 * body: 12d8:00b6-12d8:0208
 */

uint * __stdcall16far FUN_12d8_00b6(long *param_1,undefined2 param_2)

{
  long *plVar1;
  long *plVar2;
  int *piVar3;
  undefined2 uVar4;
  uint uVar5;
  int iVar6;
  long *plVar7;
  undefined2 unaff_SS;
  int *piVar8;
  long lVar9;
  undefined4 local_132;
  long local_12e [70];
  undefined4 local_16;
  long local_12;
  int local_c;
  long *local_a;
  uint *local_6;
  
  local_16 = 0;
  local_12 = 0;
  plVar7 = local_12e;
  for (iVar6 = 0x46; iVar6 != 0; iVar6 = iVar6 + -1) {
    plVar2 = plVar7;
    plVar7 = plVar7 + 1;
    plVar1 = param_1;
    param_1 = param_1 + 1;
    *plVar2 = *plVar1;
  }
  local_6 = FUN_1068_05e8(3,0x10);
  if ((int)((ulong)local_6 >> 0x10) != 0 || (uint *)local_6 != (uint *)0x0) {
    uVar4 = FUN_11c0_0084(&local_12,unaff_SS,(long *)CONCAT22(unaff_SS,local_12e));
    local_132 = (uint *)CONCAT22(DAT_1628_1cfa,(uint *)0x4656);
    *(undefined2 *)0x4656 = uVar4;
    if (local_12 != 0) {
      piVar8 = FUN_15d0_04ca(0,0x4150504c);
      local_c = (int)((ulong)piVar8 >> 0x10);
      piVar3 = (int *)piVar8;
      if (local_c != 0 || piVar3 != (int *)0x0) {
        piVar8 = *(int **)local_6;
        *piVar8 = (int)piVar3;
        ((int *)piVar8)[1] = local_c;
        uVar5 = FUN_15d0_105c(*(undefined4 *)0x9f04,local_12,(int)piVar3,local_c);
        *local_132 = uVar5;
        if (uVar5 == 0) {
          piVar8 = (int *)CONCAT22(local_c,piVar3);
          lVar9 = FUN_15d0_1bde(0x4c697374,(int)piVar3,local_c);
          local_a = FUN_15d0_082c(lVar9,(long)piVar8);
          uVar5 = FUN_15d0_1106((int)piVar3,local_c);
          *local_132 = uVar5;
          if (local_a != (long *)0x0) {
            *(undefined4 *)((int)*(undefined4 *)local_6 + 4) = local_a;
            piVar8 = (int *)CONCAT22(local_c,piVar3);
            lVar9 = FUN_15d0_1bde(0x44696374,(int)piVar3,local_c);
            uVar5 = FUN_11d8_0448((undefined2 *)CONCAT22(unaff_SS,&local_16),lVar9,(long)piVar8);
            *local_132 = uVar5;
            if (uVar5 == 0) {
              *(undefined4 *)((int)*(undefined4 *)local_6 + 8) = local_16;
              return local_6;
            }
          }
        }
      }
    }
  }
  FUN_15e0_6c4c((long *)local_6);
  return (uint *)0x0;
}


