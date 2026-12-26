
/* ==== FUN_1000c0b0 @ 1000c0b0 ==== 
 * signature: int __stdcall FUN_1000c0b0(undefined4 * param_1, int * param_2)
 * body: 1000c0b0-1000c16a
 */

int FUN_1000c0b0(undefined4 *param_1,int *param_2)

{
  int iVar1;
  int unaff_EBX;
  int *unaff_ESI;
  int iVar2;
  int *local_4;
  
  iVar2 = *param_2;
  iVar1 = (**(code **)(iVar2 + 0x28))(param_2,&local_4);
  if (iVar1 == 0) {
    if (unaff_EBX < 1) {
      unaff_EBX = 0;
    }
    iVar1 = FUN_1000a030(local_4,unaff_EBX,1,1,(int *)&stack0xfffffff0);
    if (iVar1 == 0) {
      iVar1 = (**(code **)(*unaff_ESI + 0xc))(unaff_ESI,1,2);
      if (iVar1 == 0) {
        iVar1 = (**(code **)(*unaff_ESI + 0x24))(unaff_ESI,0);
        if (iVar1 == 0) {
          iVar1 = (**(code **)(iVar2 + 0x30))(param_2,unaff_ESI);
          if (iVar1 == 0) {
            iVar1 = (**(code **)(*unaff_ESI + 0x2c))(unaff_ESI);
            if (iVar1 == 0) {
              iVar1 = (**(code **)(*unaff_ESI + 0x10))(unaff_ESI);
              iVar2 = 0;
              if (iVar1 == 0) goto LAB_1000c156;
            }
          }
        }
      }
    }
  }
  if (unaff_ESI != (int *)0x0) {
    (**(code **)(*unaff_ESI + 8))(unaff_ESI);
  }
  unaff_ESI = (int *)0x0;
  iVar2 = iVar1;
LAB_1000c156:
  *param_1 = unaff_ESI;
  return iVar2;
}


