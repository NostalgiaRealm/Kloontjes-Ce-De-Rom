
/* ==== FUN_10005670 @ 10005670 ==== 
 * signature: int __cdecl FUN_10005670(int * param_1)
 * body: 10005670-10005701
 */

int __cdecl FUN_10005670(int *param_1)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  undefined1 *puStack_14;
  int *local_8;
  undefined4 local_4;
  
  puStack_14 = (undefined1 *)&local_8;
  iVar4 = 0;
  local_8 = (int *)0x0;
  local_4 = 0x18;
  iVar3 = (**(code **)(*param_1 + 0xc))(param_1,&DAT_10020200);
  piVar2 = local_8;
  if (((iVar3 != 0) || (iVar3 = (*pcRam45f459d0)(&DAT_100202c0,local_8), iVar3 != 0)) ||
     (iVar3 = (**(code **)(*(int *)*piVar2 + 0x18))
                        ((int *)*piVar2,3,&puStack_14,4,s_PixelFormat_BitsPerPixel_1002f17c),
     iVar3 != 0)) {
    piVar1 = (int *)*piVar2;
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 8))(piVar1);
    }
    *piVar2 = 0;
    iVar4 = iVar3;
  }
  (*pcRam45f459cc)(&DAT_100202c0);
  return iVar4;
}


