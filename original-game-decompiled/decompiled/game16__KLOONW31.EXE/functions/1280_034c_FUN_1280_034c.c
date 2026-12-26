
/* ==== FUN_1280_034c @ 1280:034c ==== 
 * signature: undefined __stdcall16far FUN_1280_034c(int param_1, long * param_2)
 * body: 1280:034c-1280:03e4
 */

void __stdcall16far FUN_1280_034c(int param_1,long *param_2)

{
  undefined4 *puVar1;
  int iVar2;
  uint *puVar3;
  int *piVar4;
  uint uVar5;
  long *plVar6;
  undefined2 uVar7;
  undefined2 unaff_SS;
  undefined4 uVar8;
  int local_4;
  
  uVar7 = (undefined2)((ulong)param_2 >> 0x10);
  plVar6 = (long *)param_2;
  puVar1 = *(undefined4 **)param_2;
  iVar2 = *(int *)((int)plVar6 + 2);
  if (iVar2 != 0 || puVar1 != (undefined4 *)0x0) {
    uVar8 = FUN_1068_03d0((undefined4 *)CONCAT22(iVar2,puVar1));
    uVar5 = (uint)uVar8;
    puVar3 = (uint *)*puVar1;
    local_4 = ((int)((ulong)uVar8 >> 0x10) - ((uint *)puVar3)[1]) - (uint)(uVar5 < *puVar3);
    if (((param_1 == 0) && (local_4 != 0 || uVar5 != *puVar3)) &&
       ((local_4 < 0 ||
        (((local_4 < 1 && (uVar5 - *puVar3 < 0x120)) ||
         (piVar4 = (int *)*puVar1, *(long *)(*piVar4 + (int)(int *)piVar4) != -0x7cc)))))) {
      FUN_1068_03a2(1,plVar6,uVar7);
      return;
    }
    if (0 < param_1) {
      FUN_15c8_208a(plVar6,uVar7);
    }
    FUN_1198_1160((int *)CONCAT22(unaff_SS,&local_4),param_2);
  }
  return;
}


