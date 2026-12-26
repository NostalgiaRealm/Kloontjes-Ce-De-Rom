
/* ==== FUN_004ed2a9 @ 004ed2a9 ==== 
 * signature: int * __stdcall FUN_004ed2a9(undefined4 * param_1, undefined4 * param_2, undefined4 param_3)
 * body: 004ed2a9-004ed3af
 */

int * FUN_004ed2a9(undefined4 *param_1,undefined4 *param_2,undefined4 param_3)

{
  undefined4 uVar1;
  int iVar2;
  int *piVar3;
  undefined4 *puVar4;
  short local_c;
  short local_a;
  short local_6;
  
  piVar3 = FUN_004a7c33(0x62);
  if (piVar3 != (int *)0x0) {
    puVar4 = (undefined4 *)*piVar3;
    uVar1 = param_1[1];
    *puVar4 = *param_1;
    puVar4[1] = uVar1;
    iVar2 = *piVar3;
    uVar1 = param_2[1];
    *(undefined4 *)(iVar2 + 8) = *param_2;
    *(undefined4 *)(iVar2 + 0xc) = uVar1;
    *(undefined2 *)(*piVar3 + 0x4a) = *(undefined2 *)(DAT_005365d0 + 0x44);
    *(undefined1 *)(*piVar3 + 0x4c) = *(undefined1 *)(DAT_005365d0 + 0x46);
    *(undefined2 *)(*piVar3 + 0x4e) = *(undefined2 *)(DAT_005365d0 + 0x48);
    *(undefined2 *)(*piVar3 + 0x50) = *(undefined2 *)(DAT_005365d0 + 0x4a);
    FUN_004d887f(&local_c);
    *(short *)(*piVar3 + 0x1a) = local_6 + local_c;
    *(short *)(*piVar3 + 0x18) = local_a + local_6 + local_c + 1;
    *(undefined2 *)(*piVar3 + 0x3a) = 0;
    *(undefined2 *)(*piVar3 + 0x20) = 0;
    *(undefined2 *)(*piVar3 + 0x22) = 0;
    puVar4 = FUN_004a7c33(0);
    *(undefined4 **)(*piVar3 + 0x3e) = puVar4;
    *(undefined2 *)(*piVar3 + 0x3c) = 0;
    *(code **)(*piVar3 + 0x2a) = FUN_004ef283;
    *(code **)(*piVar3 + 0x26) = FUN_004e8ca0;
    *(undefined4 *)(*piVar3 + 0x34) = 0;
    *(undefined2 *)(*piVar3 + 0x38) = 0;
    *(undefined2 *)(*piVar3 + 0x24) = 0;
    *(int *)(*piVar3 + 0x52) = DAT_005365d0;
    *(undefined4 *)(*piVar3 + 0x42) = param_3;
  }
  return piVar3;
}


