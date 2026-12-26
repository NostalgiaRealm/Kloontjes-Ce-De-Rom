
/* ==== FUN_10003410 @ 10003410 ==== 
 * signature: int __cdecl FUN_10003410(int * param_1)
 * body: 10003410-100034bf
 */

int __cdecl FUN_10003410(int *param_1)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  undefined1 *puStack_18;
  undefined4 local_c;
  int *local_8;
  undefined4 local_4;
  
  puStack_18 = (undefined1 *)&local_c;
  iVar4 = 0;
  local_c = 0;
  local_4 = 0;
  local_8 = (int *)&DAT_00000018;
  iVar3 = (**(code **)(*param_1 + 0xc))(param_1,&DAT_1002d208);
  piVar2 = local_8;
  if ((((iVar3 != 0) || (iVar3 = (*pcRam45f459d0)(&DAT_1002d2c8,local_8), iVar3 != 0)) ||
      (iVar3 = (**(code **)(*(int *)*piVar2 + 0x18))
                         ((int *)*piVar2,3,&puStack_18,4,s_PixelFormat_BitsPerPixel_1002f10c),
      iVar3 != 0)) ||
     (iVar3 = (**(code **)(*(int *)*piVar2 + 0x18))
                        ((int *)*piVar2,3,&stack0xffffffec,4,s_PixelFormat_Interlaced_1002f0f4),
     iVar3 != 0)) {
    piVar1 = (int *)*piVar2;
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 8))(piVar1);
    }
    *piVar2 = 0;
    iVar4 = iVar3;
  }
  (*pcRam45f459cc)(&DAT_1002d2c8);
  return iVar4;
}


