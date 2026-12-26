
/* ==== FUN_0041d26e @ 0041d26e ==== 
 * signature: undefined __stdcall FUN_0041d26e(int * param_1)
 * body: 0041d26e-0041d4fa
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0041d26e(int *param_1)

{
  char cVar1;
  short sVar2;
  short sVar3;
  undefined4 uVar4;
  int iVar5;
  short sVar6;
  undefined4 local_c;
  undefined4 local_8;
  
  switch((short)param_1[2]) {
  case 0:
    FUN_0041cab2(param_1);
    break;
  case 1:
    *(undefined4 *)((int)param_1 + 0x1a) = 0x22;
    break;
  case 2:
    FUN_0041ca85(param_1);
    break;
  case 3:
    FUN_0041cc8e(param_1,*(int **)((int)param_1 + 10));
    break;
  case 4:
    FUN_0041cc1b(param_1,*(int **)((int)param_1 + 10));
    break;
  default:
    FUN_00418954(param_1);
    break;
  case 10:
    FUN_0041cbe8(param_1);
    break;
  case 0xb:
    FUN_0041ca6b(param_1);
    break;
  case 0xc:
    FUN_0041cc0f(param_1);
    break;
  case 0xd:
    FUN_0041ca1e((int)param_1);
    break;
  case 0xe:
    FUN_0041ca77((int)param_1);
    break;
  case 0xf:
    FUN_0041cc03(param_1);
    break;
  case 0x10:
    FUN_0041c8cd(param_1);
    break;
  case 0x11:
    FUN_0041cb4f(param_1);
    break;
  case 0x12:
    FUN_0041c912(param_1);
    break;
  case 0x13:
    FUN_0041ca18();
    break;
  case 0x14:
    FUN_0041ca1b();
    break;
  case 0x15:
    FUN_0041cbd0(param_1);
    break;
  case 0x16:
    FUN_0041cbdc(param_1);
    break;
  case 0x17:
    FUN_0041c889();
    break;
  case 0x18:
    FUN_0041c88c(param_1);
    break;
  case 0x19:
    FUN_0041cbf4(param_1);
    break;
  case 0x1a:
    FUN_0041cd8e(param_1);
    break;
  case 0x1b:
    FUN_0041c90f();
    break;
  case 0x1c:
    FUN_0041cc00();
    break;
  case 0x1d:
    if (*(int *)((int)param_1 + 10) == 3) {
      *(undefined4 *)((int)param_1 + 0x1a) = 1;
    }
    else {
      *(undefined4 *)((int)param_1 + 0x1a) = 0;
    }
    break;
  case 0x21:
    FUN_00418954(param_1);
    if ((*(int *)((int)param_1 + 0x1a) == -0x7ffbf445) ||
       (*(int *)((int)param_1 + 0x1a) == -0x7ffbf444)) {
      iVar5 = FUN_0041cf7e(param_1[1],*(int **)((int)param_1 + 10));
      *(int *)((int)param_1 + 0x1a) = iVar5;
    }
    break;
  case 0x22:
    FUN_00418954(param_1);
    if ((*(int *)((int)param_1 + 0x1a) == -0x7ffbf445) ||
       (*(int *)((int)param_1 + 0x1a) == -0x7ffbf444)) {
      uVar4 = FUN_0041d0ba(param_1[1]);
      *(undefined4 *)((int)param_1 + 0x1a) = uVar4;
    }
    break;
  case 0x23:
  case 0x24:
    FUN_00418954(param_1);
    break;
  case 0x25:
    FUN_00418954(param_1);
    if (*(int *)((int)param_1 + 0x1a) == -0x7ffbf82b) {
      iVar5 = FUN_0041d13e(param_1[1],*(int **)((int)param_1 + 10));
      *(int *)((int)param_1 + 0x1a) = iVar5;
    }
    break;
  case 0x2a:
    FUN_0041cdf4();
    break;
  case 0x2b:
    iVar5 = *param_1;
    uVar4 = **(undefined4 **)((int)param_1 + 10);
    local_8 = (*(undefined4 **)((int)param_1 + 10))[1];
    cVar1 = *(char *)(iVar5 + 0x21);
    local_c._0_2_ = (short)uVar4;
    sVar6 = (short)local_8 - (short)local_c;
    if (cVar1 == '\0') {
      sVar2 = -(short)local_c;
      local_c._2_2_ = (short)((uint)uVar4 >> 0x10);
      sVar3 = -local_c._2_2_;
      local_c = uVar4;
      FUN_004dd934((short *)&local_c,sVar3,sVar2);
      *(short *)(iVar5 + 0x26) = sVar6;
      *(undefined4 *)(iVar5 + 0x10) = local_c;
      *(undefined4 *)(iVar5 + 0x14) = local_8;
      *(undefined4 *)(iVar5 + 0x18) = local_c;
      *(undefined4 *)(iVar5 + 0x1c) = local_8;
    }
    else {
      if (cVar1 == '\x01') {
        if (sVar6 < 0x20) {
          sVar6 = 0x1f;
        }
      }
      else {
        if (cVar1 != '\x02') goto LAB_0041d4da;
        if (sVar6 < 3) {
          sVar6 = 2;
        }
      }
      *(short *)(iVar5 + 0x26) = sVar6;
    }
LAB_0041d4da:
    *(undefined4 *)((int)param_1 + 0x1a) = 1;
    _DAT_0052d5aa = param_1[1];
    break;
  case 0x2c:
    *(undefined4 *)((int)param_1 + 0x1a) = 2;
  }
  return;
}


