
/* ==== FUN_1000419e @ 1000419e ==== 
 * signature: int __stdcall FUN_1000419e(int * param_1)
 * body: 1000419e-10004325
 */

int FUN_1000419e(int *param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  BYTE local_40 [32];
  undefined1 local_20 [8];
  undefined1 local_18 [8];
  undefined1 local_10 [4];
  uint local_c;
  uint local_8;
  
  piVar1 = param_1 + 0x42d;
  iVar3 = (**(code **)(*(int *)*piVar1 + 0x3c))((int *)*piVar1,&local_8);
  if ((iVar3 == 0) &&
     (iVar3 = (**(code **)(*(int *)*piVar1 + 0x20))((int *)*piVar1,&local_c), iVar3 == 0)) {
    local_8 = local_8 - local_c;
    uVar4 = param_1[0x430] * 0x24;
    if (uVar4 < local_8 || uVar4 - local_8 == 0) {
      local_c = 0;
      if (param_1[0x430] != 0) {
        do {
          iVar3 = (**(code **)(*(int *)*piVar1 + 0x14))((int *)*piVar1,&local_8,4,local_10);
          if ((iVar3 != 0) ||
             (iVar3 = (**(code **)(*(int *)*piVar1 + 0x14))((int *)*piVar1,local_40,0x20,local_10),
             iVar3 != 0)) goto LAB_10004305;
          local_8 = (local_8 & 0xff00 | local_8 << 0x10) << 8 |
                    (local_8 & 0xff0000 | local_8 >> 0x10) >> 8;
          FUN_1000466e(local_40,0xca,' ');
          (**(code **)(*(int *)param_1[3] + 100))((int *)param_1[3],local_40,local_20);
          (**(code **)(*(int *)param_1[5] + 0x10))((int *)param_1[5],param_1 + 0x4d8,local_20);
          (**(code **)(*(int *)param_1[3] + 0x30))((int *)param_1[3],local_20);
          (**(code **)(*(int *)param_1[3] + 0x58))((int *)param_1[3],local_8,local_18);
          (**(code **)(*(int *)param_1[5] + 0x10))((int *)param_1[5],param_1 + 0x4d6,local_18);
          (**(code **)(*(int *)param_1[3] + 0x30))((int *)param_1[3],local_18);
          local_c = local_c + 1;
        } while (local_c < (uint)param_1[0x430]);
      }
      iVar2 = *param_1;
      iVar3 = (**(code **)(iVar2 + 0x114))(param_1);
      if ((iVar3 == 0) && (iVar3 = (**(code **)(iVar2 + 0x80))(param_1), iVar3 == 0)) {
        return 0;
      }
    }
    else {
      iVar3 = -0x7ffbed20;
    }
  }
LAB_10004305:
  if (iVar3 == -0x7ffbed20) {
    iVar3 = 0;
  }
  else {
    (**(code **)(*param_1 + 0x98))(param_1,iVar3);
  }
  return iVar3;
}


