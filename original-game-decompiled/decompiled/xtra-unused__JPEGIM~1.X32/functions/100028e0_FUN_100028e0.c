
/* ==== FUN_100028e0 @ 100028e0 ==== 
 * signature: undefined __cdecl FUN_100028e0(int * param_1)
 * body: 100028e0-10002a67
 */

void __cdecl FUN_100028e0(int *param_1)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  
  iVar1 = param_1[9];
  if (iVar1 == 1) {
    param_1[10] = 1;
    param_1[0xb] = 1;
    goto LAB_10002a1f;
  }
  if (iVar1 != 3) {
    if (iVar1 == 4) {
      if ((*(char *)((int)param_1 + 0x10e) == '\0') || (*(char *)((int)param_1 + 0x10f) == '\0')) {
        param_1[10] = 4;
      }
      else {
        if (*(char *)((int)param_1 + 0x10f) != '\x02') {
          *(undefined4 *)(*param_1 + 0x14) = 0x6c;
          *(uint *)(*param_1 + 0x18) = (uint)*(byte *)((int)param_1 + 0x10f);
          (**(code **)(*param_1 + 4))(param_1,0xffffffff);
        }
        param_1[10] = 5;
      }
      param_1[0xb] = 4;
    }
    else {
      param_1[10] = 0;
      param_1[0xb] = 0;
    }
    goto LAB_10002a1f;
  }
  if ((char)param_1[0x42] == '\0') {
    if (*(char *)((int)param_1 + 0x10e) == '\0') {
      piVar2 = (int *)param_1[0x33];
      iVar1 = *piVar2;
      iVar3 = piVar2[0x15];
      iVar4 = piVar2[0x2a];
      if (((iVar1 == 1) && (iVar3 == 2)) && (iVar4 == 3)) goto LAB_100029bd;
      if (((iVar1 != 0x52) || (iVar3 != 0x47)) || (iVar4 != 0x42)) {
        iVar5 = *param_1;
        uVar6 = 1;
        *(int *)(iVar5 + 0x18) = iVar1;
        *(int *)(iVar5 + 0x1c) = iVar3;
        *(int *)(iVar5 + 0x20) = iVar4;
        *(undefined4 *)(*param_1 + 0x14) = 0x69;
        goto LAB_100029b4;
      }
      param_1[10] = 2;
    }
    else {
      if (*(char *)((int)param_1 + 0x10f) != '\0') {
        if (*(char *)((int)param_1 + 0x10f) != '\x01') {
          *(undefined4 *)(*param_1 + 0x14) = 0x6c;
          uVar6 = 0xffffffff;
          *(uint *)(*param_1 + 0x18) = (uint)*(byte *)((int)param_1 + 0x10f);
LAB_100029b4:
          (**(code **)(*param_1 + 4))(param_1,uVar6);
        }
        goto LAB_100029bd;
      }
      param_1[10] = 2;
    }
  }
  else {
LAB_100029bd:
    param_1[10] = 3;
  }
  param_1[0xb] = 2;
LAB_10002a1f:
  param_1[0xc] = 1;
  param_1[0xd] = 1;
  param_1[0xe] = 0;
  *(undefined1 *)(param_1 + 0x10) = 0;
  *(undefined1 *)((int)param_1 + 0x41) = 0;
  param_1[0x11] = 0;
  *(undefined1 *)(param_1 + 0x12) = 1;
  *(undefined1 *)((int)param_1 + 0x49) = 1;
  *(undefined1 *)((int)param_1 + 0x4a) = 0;
  *(undefined1 *)(param_1 + 0x14) = 1;
  param_1[0x1f] = 0;
  *(undefined1 *)(param_1 + 0x16) = 0;
  *(undefined1 *)((int)param_1 + 0x59) = 0;
  *(undefined1 *)((int)param_1 + 0x5a) = 0;
  param_1[0xf] = 0x3ff00000;
  param_1[0x13] = 2;
  param_1[0x15] = 0x100;
  return;
}


