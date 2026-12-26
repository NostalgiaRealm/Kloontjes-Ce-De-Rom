
/* ==== FUN_1000c290 @ 1000c290 ==== 
 * signature: int __stdcall FUN_1000c290(int * param_1)
 * body: 1000c290-1000c52b
 */

/* WARNING: Restarted to delay deadcode elimination for space: stack */

int FUN_1000c290(int *param_1)

{
  int iVar1;
  int *unaff_EBX;
  int *unaff_EBP;
  int *unaff_ESI;
  int *unaff_EDI;
  char *unaff_retaddr;
  int *piVar2;
  undefined *puVar3;
  undefined *puVar4;
  int *piStack_13c;
  int local_138;
  STGMEDIUM local_134;
  undefined4 local_128;
  undefined4 local_124;
  undefined4 local_120;
  undefined4 local_11c;
  uint uStack_118;
  WCHAR aWStack_114 [134];
  undefined4 uStack_8;
  int *piStack_4;
  
  local_128 = 0;
  local_138 = 0;
  local_134.pUnkForRelease = (IUnknown *)0x0;
  local_134.tymed = 0;
  local_134.u.hBitmap = (HBITMAP)0x0;
  local_124 = 0;
  puVar4 = &DAT_1001b538;
  puVar3 = &DAT_1001b4a8;
  local_120 = 0;
  local_11c = 0;
  piVar2 = param_1;
  iVar1 = (**(code **)(*param_1 + 0xc))(param_1,&DAT_1001b4a8,&DAT_1001b538);
  if (((iVar1 == 0) && (iVar1 = FUN_10006700(param_1,0,0,(int *)&stack0xfffffebc), iVar1 == 0)) &&
     (iVar1 = (**(code **)(*piStack_4 + 0x20))(piStack_4,1,&stack0xfffffec0), iVar1 == 0)) {
    iVar1 = (**(code **)*piStack_4)(piStack_4,&DAT_1001b628,&stack0xfffffeb8);
    if (iVar1 != 0) {
      puVar4 = (undefined *)0x0;
    }
    (**(code **)(*unaff_EBP + 0x14))(unaff_EBP);
    iVar1 = (*(code *)local_134.pUnkForRelease[3].lpVtbl)(&local_134.pUnkForRelease,1,&local_138,0);
    while (iVar1 == 0) {
      if ((uStack_118 & 2) == 0) {
        if (unaff_EDI == (int *)0x0) {
          iVar1 = (**(code **)(*piStack_4 + 0xc))
                            (piStack_4,&local_128,&local_134,piVar2,puVar3,puVar4);
        }
        else {
          iVar1 = (**(code **)(*unaff_EDI + 0xc))(unaff_EDI,&local_128,unaff_retaddr);
        }
        if (((iVar1 != 0) ||
            (iVar1 = FUN_1000c760(param_1,uStack_8,&local_128,(int *)&local_134,unaff_retaddr,
                                  (byte *)0x0,0x104,aWStack_114,&stack0xfffffeb7), iVar1 != 0)) ||
           (iVar1 = (**(code **)(*piStack_13c + 0x14))
                              (piStack_13c,unaff_ESI,&local_128,aWStack_114,(uint)unaff_EBP >> 0x18)
           , iVar1 != 0)) goto LAB_1000c4b6;
        FUN_1000b580(param_1,uStack_8,&local_134);
      }
      else {
        uStack_118 = 2;
        if (unaff_EDI == (int *)0x0) {
          iVar1 = (**(code **)(*piStack_4 + 0xc))(piStack_4,&local_128,&local_134);
        }
        else {
          iVar1 = (**(code **)(*unaff_EDI + 0xc))(unaff_EDI,&local_128,unaff_retaddr);
        }
        if ((iVar1 != 0) ||
           (iVar1 = (**(code **)(*unaff_ESI + 0x1c))(unaff_ESI,&local_128,&local_134,1), iVar1 != 0)
           ) goto LAB_1000c4b6;
        local_134.tymed = 0;
        local_134.u.hBitmap = (HBITMAP)0x0;
        local_134.pUnkForRelease = (IUnknown *)0x0;
      }
      iVar1 = (**(code **)(*unaff_EBX + 0xc))(unaff_EBX,1,&local_128,0);
    }
  }
  else {
LAB_1000c4b6:
    local_138 = iVar1;
    if (unaff_ESI != (int *)0x0) {
      (**(code **)(*unaff_ESI + 8))(unaff_ESI);
    }
    unaff_ESI = (int *)0x0;
  }
  FUN_1000b580(param_1,uStack_8,&local_134);
  if (unaff_EDI != (int *)0x0) {
    (**(code **)(*unaff_EDI + 8))(unaff_EDI);
  }
  if (piStack_13c != (int *)0x0) {
    (**(code **)(*piStack_13c + 8))(piStack_13c);
  }
  if (unaff_EBX != (int *)0x0) {
    (**(code **)(*unaff_EBX + 8))(unaff_EBX);
  }
  *param_1 = (int)unaff_ESI;
  return local_138;
}


