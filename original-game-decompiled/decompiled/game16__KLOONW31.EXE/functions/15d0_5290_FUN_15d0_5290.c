
/* ==== FUN_15d0_5290 @ 15d0:5290 ==== 
 * signature: undefined __stdcall16far FUN_15d0_5290(undefined2 param_1, int param_2, undefined2 param_3)
 * body: 15d0:5290-15d0:52e0;15d0:52ee-15d0:5334;15d0:5336-15d0:533e;15d0:5340-15d0:5348;15d0:534a-15d0:541a;15d0:541c-15d0:545f
 */

void __stdcall16far FUN_15d0_5290(undefined2 param_1,int param_2,undefined2 param_3)

{
  byte bVar1;
  long lVar2;
  int iVar3;
  undefined2 uVar4;
  long lVar5;
  uint local_a;
  int local_8;
  
  lVar2 = (long)*(int *)(param_2 + 0x2c) * (long)*(int *)(param_2 + 0x2e);
  lVar5 = FUN_15d0_5262();
  local_8 = (int)((ulong)lVar2 >> 0x10);
  local_a = (uint)lVar2;
  bVar1 = *(byte *)(param_2 + 0xc);
  *(uint *)(param_2 + 0x36) = (uint)bVar1;
  *(uint *)(param_2 + 0x34) = (uint)bVar1;
  switch(param_1) {
  case 0:
    if (*(int *)(param_2 + 0x2e) <= *(int *)(param_2 + 0x2c)) {
      iVar3 = *(int *)(param_2 + 0x2e) / *(int *)(param_2 + 0x36);
      if (iVar3 < 1) {
        iVar3 = 1;
      }
      iVar3 = *(int *)(param_2 + 0x2c) / iVar3;
      goto LAB_15d0_532e;
    }
    iVar3 = *(int *)(param_2 + 0x2c) / *(int *)(param_2 + 0x34);
    if (iVar3 < 1) {
      iVar3 = 1;
    }
    iVar3 = *(int *)(param_2 + 0x2e) / iVar3;
    break;
  case 1:
    goto switchD_15d0_52dc_caseD_1;
  case 2:
    iVar3 = *(int *)(param_2 + 0x2c);
LAB_15d0_532e:
    *(int *)(param_2 + 0x34) = iVar3;
    goto switchD_15d0_52dc_caseD_1;
  case 3:
    iVar3 = *(int *)(param_2 + 0x2e);
    break;
  case 4:
    *(int *)(param_2 + 0x34) = *(int *)(param_2 + 0x34) / (int)lVar5;
  case 5:
    if ((-1 < local_8 + -1) && (*(int *)(param_2 + 0x34) < 3)) {
      *(undefined2 *)(param_2 + 0x34) = 3;
    }
    if ((-1 < (int)(local_8 - (uint)(local_a < 0x1000))) && (*(int *)(param_2 + 0x34) < 2)) {
      *(undefined2 *)(param_2 + 0x34) = 2;
    }
    if (*(int *)(param_2 + 0x34) < 1) {
      *(undefined2 *)(param_2 + 0x34) = 1;
    }
    if (*(byte *)(param_2 + 0xb) < 2) {
      *(int *)(param_2 + 0x34) = *(int *)(param_2 + 0x34) << 1;
    }
    iVar3 = *(int *)(param_2 + 0x34);
    break;
  default:
    goto switchD_15d0_52dc_default;
  }
  *(int *)(param_2 + 0x36) = iVar3;
switchD_15d0_52dc_caseD_1:
  *(undefined2 *)(param_2 + 0x30) = 0;
  *(undefined2 *)(param_2 + 0x32) = 0;
  *(int *)(param_2 + 0x38) =
       (*(int *)(param_2 + 0x2c) + *(int *)(param_2 + 0x34) + -1) / *(int *)(param_2 + 0x34);
  *(int *)(param_2 + 0x3a) =
       (*(int *)(param_2 + 0x2e) + *(int *)(param_2 + 0x36) + -1) / *(int *)(param_2 + 0x36);
  *(undefined4 *)(param_2 + 0x22) = 0x10000;
  if (*(int *)(param_2 + 0x38) < *(int *)(param_2 + 0x3a)) {
    *(undefined2 *)(param_2 + 0x26) = *(undefined2 *)(param_2 + 0x3a);
    uVar4 = *(undefined2 *)(param_2 + 0x38);
  }
  else {
    *(undefined2 *)(param_2 + 0x26) = *(undefined2 *)(param_2 + 0x38);
    uVar4 = *(undefined2 *)(param_2 + 0x3a);
  }
  *(undefined2 *)(param_2 + 0x28) = uVar4;
  FUN_15d0_4a6e(*(int *)(param_2 + 0x3a),*(int *)(param_2 + 0x38),(undefined2 *)(param_2 + 0x56),
                param_3);
  FUN_15d0_4ef0(param_2,param_3);
  *(undefined2 *)(param_2 + 0x12) = 1;
switchD_15d0_52dc_default:
  return;
}


