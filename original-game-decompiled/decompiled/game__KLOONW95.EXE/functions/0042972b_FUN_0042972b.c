
/* ==== FUN_0042972b @ 0042972b ==== 
 * signature: undefined __stdcall FUN_0042972b(undefined2 param_1, undefined4 param_2, int * param_3)
 * body: 0042972b-004298cf
 */

void FUN_0042972b(undefined2 param_1,undefined4 param_2,int *param_3)

{
  ushort *puVar1;
  int *piVar2;
  uint uVar3;
  undefined4 uVar4;
  uint *puVar5;
  int *extraout_EAX;
  undefined4 *puVar6;
  short sVar7;
  int *local_8;
  
  *(undefined2 *)*param_3 = param_1;
  *(undefined4 *)(*param_3 + 0x2a) = param_2;
  *(undefined2 *)(*param_3 + 2) = 0;
  *(undefined2 *)(*param_3 + 4) = 0;
  *(undefined4 *)(*param_3 + 0xc) = 0;
  *(undefined4 *)(*param_3 + 0x10) = 0;
  *(undefined2 *)(*param_3 + 0x14) = 0xa800;
  if (1 < DAT_00536734) {
    *(byte *)(*param_3 + 0x14) = *(byte *)(*param_3 + 0x14) | 1;
  }
  if (*(uint **)(*param_3 + 0x16) != (uint *)0x0) {
    FUN_0042a1da(*(uint **)(*param_3 + 0x16));
  }
  puVar5 = thunk_FUN_00428f0f();
  *(uint **)(*param_3 + 0x16) = puVar5;
  sVar7 = 0xb6;
  if (*(short *)(**(int **)(*param_3 + 0x16) + 0x20) == 4) {
    sVar7 = 0x8d;
  }
  puVar5 = FUN_004dfe9e(0x53595554,sVar7);
  local_8 = extraout_EAX;
  FUN_004a830a((int *)&local_8);
  if (local_8 == (int *)0x0) {
    FUN_00429313(*(undefined4 **)(**(int **)(*puVar5 + 0x16) + 0x2a),0x100,0);
    puVar1 = (ushort *)(**(int **)(**(int **)(*puVar5 + 0x16) + 0x2a) + 4);
    *puVar1 = *puVar1 | 0x8000;
  }
  else {
    FUN_0042921c(*(uint **)(**(int **)(*puVar5 + 0x16) + 0x2a));
    *(int **)(**(int **)(*puVar5 + 0x16) + 0x2a) = local_8;
    *(ushort *)(*local_8 + 4) = *(ushort *)(*local_8 + 4) | 0x8000;
  }
  if (((uint *)*DAT_00537210 == puVar5) && (local_8 != (int *)0x0)) {
    FUN_00429ddc(0,*(short *)(*local_8 + 6),(short *)(*local_8 + 8));
  }
  *(undefined2 *)(*puVar5 + 10) = 3;
  puVar6 = FUN_004a7c33(7);
  *(undefined4 **)(*puVar5 + 6) = puVar6;
  piVar2 = *(int **)(*puVar5 + 6);
  if (piVar2 != (int *)0x0) {
    FUN_004296b0(*(int **)(**(int **)(*puVar5 + 0x16) + 0x2a),piVar2);
  }
  uVar3 = *puVar5;
  if (*(short *)(**(int **)(uVar3 + 0x16) + 0x20) < 9) {
    if (DAT_0052ac74 == 0) {
      *(undefined2 *)(uVar3 + 4) = 1;
    }
  }
  else {
    *(undefined2 *)(uVar3 + 4) = 2;
  }
  *(undefined4 *)(*puVar5 + 0x1a) = 0;
  uVar3 = *puVar5;
  uVar4 = *(undefined4 *)(**(int **)(uVar3 + 0x16) + 10);
  *(undefined4 *)(uVar3 + 0x22) = *(undefined4 *)(**(int **)(uVar3 + 0x16) + 6);
  *(undefined4 *)(uVar3 + 0x26) = uVar4;
  *(undefined2 *)(*puVar5 + 0x2e) = 0;
  *(undefined2 *)(*puVar5 + 0x30) = 0;
  *(undefined4 *)(*puVar5 + 0x32) = 0;
  *(undefined4 *)(*puVar5 + 0x36) = 0;
  *(undefined4 *)(*puVar5 + 0x3a) = 0;
  return;
}


