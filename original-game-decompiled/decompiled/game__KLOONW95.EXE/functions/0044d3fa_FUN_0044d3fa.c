
/* ==== FUN_0044d3fa @ 0044d3fa ==== 
 * signature: undefined4 __stdcall FUN_0044d3fa(int * param_1, undefined4 * param_2)
 * body: 0044d3fa-0044d4d0
 */

undefined4 FUN_0044d3fa(int *param_1,undefined4 *param_2)

{
  int *piVar1;
  int in_EAX;
  int iVar2;
  undefined1 uVar3;
  int iVar4;
  int iVar5;
  undefined4 local_4;
  
  uVar3 = 0;
  if ((DAT_00527f70 == (int *)0x0) || (DAT_00527f74 == (int *)0x0)) {
    DAT_00527f70 = (int *)FUN_0045cc84();
    DAT_00527f74 = FUN_004fba1e(0x24,0x10,1);
    if ((DAT_00527f70 == (int *)0x0) || (DAT_00527f74 == (int *)0x0)) {
      FUN_00502f6f(&DAT_00527f70);
      in_EAX = FUN_00502f6f(&DAT_00527f74);
    }
    else {
      in_EAX = FUN_0044d4d1((int)DAT_00527f70,(int)DAT_00527f74);
    }
  }
  piVar1 = DAT_00527f74;
  if ((DAT_00527f70 != (int *)0x0) && (DAT_00527f74 != (int *)0x0)) {
    in_EAX = FUN_0045ccd9(DAT_00527f70);
    iVar5 = in_EAX + -1;
    if (-1 < iVar5) {
      iVar4 = iVar5 * 0x10;
      do {
        iVar2 = FUN_00504780(param_1,(int *)(*piVar1 + iVar4 + 0x14));
        if (iVar2 != 0) {
          uVar3 = 1;
          in_EAX = FUN_0045cd35(DAT_00527f70,iVar5,&local_4,param_2);
          goto LAB_0044d4c5;
        }
        iVar4 = iVar4 + -0x10;
        iVar5 = iVar5 + -1;
      } while (-1 < iVar4);
      in_EAX = 0;
    }
  }
LAB_0044d4c5:
  return CONCAT31((int3)((uint)in_EAX >> 8),uVar3);
}


