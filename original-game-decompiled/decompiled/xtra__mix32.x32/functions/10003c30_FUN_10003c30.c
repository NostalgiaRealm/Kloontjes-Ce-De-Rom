
/* ==== FUN_10003c30 @ 10003c30 ==== 
 * signature: int __stdcall FUN_10003c30(undefined4 * param_1, int * param_2, byte param_3, int * param_4)
 * body: 10003c30-10003ec6
 */

int FUN_10003c30(undefined4 *param_1,int *param_2,byte param_3,int *param_4)

{
  int *piVar1;
  undefined4 uVar2;
  int *piVar3;
  int iVar4;
  int *unaff_EBX;
  int *piVar5;
  int *local_534;
  int local_530;
  STGMEDIUM local_52c;
  undefined1 auStack_520 [16];
  uint uStack_510;
  WCHAR aWStack_50c [130];
  int local_408 [258];
  
  local_530 = 0;
  piVar1 = *(int **)(param_1[1] + 8);
  uVar2 = *(undefined4 *)(param_1[1] + 0xc);
  local_534 = (int *)0x0;
  local_52c.tymed = 0;
  local_52c.u.hBitmap = (HBITMAP)0x0;
  local_52c.pUnkForRelease = (IUnknown *)0x0;
  *param_4 = 0;
  piVar5 = local_408;
  for (iVar4 = 0x102; iVar4 != 0; iVar4 = iVar4 + -1) {
    *piVar5 = 0;
    piVar5 = piVar5 + 1;
  }
  if (param_2 == (int *)0x0) {
    local_530 = -0x7ffbffff;
    iVar4 = local_530;
  }
  else {
    iVar4 = (**(code **)(*param_2 + 0x20))(param_2,1,&local_534);
    if (iVar4 == 0) {
      (**(code **)(*local_534 + 0x14))(local_534);
      iVar4 = (**(code **)(*unaff_EBX + 0xc))(unaff_EBX,1,&local_52c.pUnkForRelease,0);
      while ((iVar4 == 0 && (local_408[0] < 0x100))) {
        if ((param_3 & 1) != 0) {
          local_408[1] = 0;
          iVar4 = FUN_10003520(piVar1,1,auStack_520,1,FUN_100034a0,local_408);
          if (iVar4 != 0) goto LAB_10003e4d;
        }
        if ((param_3 & 6) != 0) {
          if ((uStack_510 & 2) != 0) {
            uStack_510 = 2;
            iVar4 = (**(code **)(*param_2 + 0xc))(param_2,auStack_520,&local_52c);
            if ((iVar4 != 0) ||
               (iVar4 = FUN_1000b4b0(local_52c.u.lpszFileName,0x104,aWStack_50c), iVar4 != 0))
            goto LAB_10003e4d;
            local_408[1] = 0;
            iVar4 = FUN_100034d0(piVar1,(char *)aWStack_50c,param_3,FUN_100034a0,local_408);
            if (iVar4 != 0) goto LAB_10003e4d;
            FUN_1000b580(piVar1,uVar2,&local_52c);
          }
          local_408[1] = 0;
          iVar4 = FUN_10003520(piVar1,1,auStack_520,6,FUN_100034a0,local_408);
          if (iVar4 != 0) goto LAB_10003e4d;
        }
        iVar4 = (**(code **)(*local_534 + 0xc))(local_534,1,auStack_520,0);
      }
      if (local_408[0] == 0) {
        local_530 = -0x7ffbed35;
        iVar4 = local_530;
      }
      else {
        iVar4 = (**(code **)*param_1)(param_1,&DAT_1001b4c8,param_4);
        if ((iVar4 == 0) &&
           (iVar4 = FUN_100037c0(*param_4,0,local_408[0],local_408 + 2), iVar4 == 0))
        goto LAB_10003e6d;
      }
    }
  }
LAB_10003e4d:
  local_530 = iVar4;
  piVar5 = (int *)*param_4;
  if (piVar5 != (int *)0x0) {
    (**(code **)(*piVar5 + 8))(piVar5);
    *param_4 = 0;
  }
LAB_10003e6d:
  iVar4 = 0;
  if (0 < local_408[0]) {
    piVar5 = local_408 + 2;
    do {
      piVar3 = (int *)*piVar5;
      if (piVar3 != (int *)0x0) {
        (**(code **)(*piVar3 + 8))(piVar3);
      }
      piVar5 = piVar5 + 1;
      iVar4 = iVar4 + 1;
    } while (iVar4 < local_408[0]);
  }
  FUN_1000b580(piVar1,uVar2,&local_52c);
  if (local_534 != (int *)0x0) {
    (**(code **)(*local_534 + 8))(local_534);
  }
  return local_530;
}


