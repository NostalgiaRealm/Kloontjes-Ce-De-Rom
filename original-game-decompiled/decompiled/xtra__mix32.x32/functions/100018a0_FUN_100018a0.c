
/* ==== FUN_100018a0 @ 100018a0 ==== 
 * signature: int __stdcall FUN_100018a0(int * param_1)
 * body: 100018a0-10001a20
 */

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Restarted to delay deadcode elimination for space: stack */

int FUN_100018a0(int *param_1)

{
  undefined4 *puVar1;
  int iVar2;
  int *unaff_EBX;
  int *unaff_EBP;
  int iVar3;
  int *unaff_ESI;
  int iVar4;
  int *unaff_EDI;
  int local_138;
  int local_134 [4];
  undefined4 local_124;
  undefined4 local_120;
  undefined4 local_11c;
  undefined1 auStack_110 [264];
  undefined4 *puStack_8;
  int *piStack_4;
  
  iVar4 = 0;
  local_134[1] = 0;
  local_138 = 0;
  local_134[0] = 0;
  local_124 = 0;
  puVar1 = (undefined4 *)*param_1;
  local_120 = 0;
  local_11c = 0;
  iVar2 = (*(code *)*puVar1)(param_1,&DAT_1001b548);
  if (((iVar2 == 0) &&
      (iVar2 = FUN_10006700(*(int **)(param_1[1] + 8),0,piStack_4,(int *)&stack0xfffffec4),
      iVar2 == 0)) &&
     (iVar2 = (**(code **)(*piStack_4 + 0x20))(piStack_4,1,&stack0xfffffebc), iVar2 == 0)) {
    (**(code **)(*unaff_EDI + 0x14))(unaff_EDI);
    do {
      iVar2 = (**(code **)(*unaff_EDI + 0xc))(unaff_EDI,1,&local_124,0);
      if (iVar2 != 0) goto LAB_100019da;
    } while ((short)local_124 != 0xf);
    iVar2 = (**(code **)(*piStack_4 + 0xc))(piStack_4,&local_124,local_134 + 1);
    if ((iVar2 == 0) &&
       (iVar2 = (**(code **)(*unaff_ESI + 0x1c))(unaff_ESI,local_134 + 1,&local_138), iVar2 == 0)) {
      iVar3 = 0;
      if (0 < local_138) {
        do {
          iVar2 = (**(code **)(*unaff_ESI + 0x18))
                            (unaff_ESI,local_134 + 1,iVar3,0x104,auStack_110,local_134);
          if ((iVar2 != 0) ||
             (iVar2 = (*(code *)puVar1[5])(param_1,unaff_EBX,0,auStack_110,0), iVar2 < 0))
          goto LAB_100019bf;
          iVar3 = iVar3 + 1;
        } while (iVar3 < local_138);
      }
      goto LAB_100019da;
    }
  }
LAB_100019bf:
  iVar4 = iVar2;
  if (unaff_EBX != (int *)0x0) {
    (**(code **)(*unaff_EBX + 8))(unaff_EBX);
  }
LAB_100019da:
  (*(code *)puVar1[0xb])(param_1,local_134 + 1);
  if (unaff_EBP != (int *)0x0) {
    (**(code **)(*unaff_EBP + 8))(unaff_EBP);
  }
  if (local_134 != (int *)0x0) {
    (**(code **)(local_134[0] + 8))(local_134);
  }
  *puStack_8 = unaff_EDI;
  return iVar4;
}


