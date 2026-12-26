
/* ==== FUN_10022de0 @ 10022de0 ==== 
 * signature: undefined __stdcall FUN_10022de0(int * param_1)
 * body: 10022de0-10022ff9
 */

/* WARNING: Restarted to delay deadcode elimination for space: stack */

void FUN_10022de0(int *param_1)

{
  code *pcVar1;
  int iVar2;
  int *unaff_EBX;
  int *unaff_ESI;
  int *unaff_EDI;
  int *unaff_retaddr;
  int *piVar3;
  int *local_40;
  int local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined1 auStack_2c [8];
  undefined1 auStack_24 [8];
  undefined1 auStack_1c [8];
  undefined1 auStack_14 [16];
  int *piStack_4;
  
  local_34 = 0;
  local_38 = 0;
  local_3c = 0;
  local_30 = 0;
  local_40 = (int *)0x0;
  pcVar1 = *(code **)*param_1;
  piVar3 = param_1;
  iVar2 = (*pcVar1)(param_1,&DAT_10033268);
  *unaff_retaddr = iVar2;
  if (iVar2 == 0) {
    iVar2 = (*pcVar1)(param_1,&DAT_10033598,&local_40);
    *unaff_retaddr = iVar2;
    if (iVar2 == 0) {
      iVar2 = (**(code **)(*local_40 + 0x18))(local_40,&stack0xffffffbc);
      *unaff_retaddr = iVar2;
      if (iVar2 == 0) {
        iVar2 = (**(code **)(*unaff_EDI + 0x20))(unaff_EDI,s_activeCast_1003570c,&local_38);
        *unaff_retaddr = iVar2;
        if (iVar2 == 0) {
          iVar2 = (**(code **)(*unaff_EBX + 0xc))(unaff_EBX,local_38,auStack_14);
          *unaff_retaddr = iVar2;
          if (iVar2 == 0) {
            iVar2 = (**(code **)(*unaff_EDI + 0x34))(unaff_EDI,auStack_14,&local_34);
            *unaff_retaddr = iVar2;
            if (iVar2 == 0) {
              iVar2 = (**(code **)(*unaff_EBX + 0x28))(unaff_EBX,local_34,&stack0xffffffb8);
              *unaff_retaddr = iVar2;
              if (iVar2 == 0) {
                if (*piStack_4 == 0) {
                  iVar2 = (**(code **)(*unaff_EDI + 0x20))(unaff_EDI,s_selection_10035700,&local_30)
                  ;
                  *unaff_retaddr = iVar2;
                  if (iVar2 == 0) {
                    iVar2 = (**(code **)(*unaff_ESI + 0xc))(unaff_ESI,local_30,auStack_24);
                    *unaff_retaddr = iVar2;
                    if (iVar2 == 0) {
                      iVar2 = FUN_10023510(param_1);
                      *unaff_retaddr = iVar2;
                      if (iVar2 == 0) {
                        iVar2 = FUN_10023510(param_1);
                        *unaff_retaddr = iVar2;
                        if (iVar2 == 0) {
                          iVar2 = (**(code **)(*unaff_EDI + 0x34))(unaff_EDI,auStack_1c,piStack_4);
                          *unaff_retaddr = iVar2;
                          if (iVar2 == 0) {
                            (**(code **)(*unaff_EDI + 0x30))(unaff_EDI,auStack_2c);
                            (*(code *)local_40[0xc])(&local_40,auStack_2c);
                            (**(code **)(*piVar3 + 0x30))(piVar3,auStack_2c);
                          }
                        }
                      }
                    }
                  }
                }
                else {
                  iVar2 = (**(code **)(*unaff_ESI + 0x28))(unaff_ESI,*piStack_4,&local_3c);
                  *unaff_retaddr = iVar2;
                  if (iVar2 == 0) {
                    *piStack_4 = local_3c;
                  }
                }
              }
            }
          }
        }
      }
    }
  }
  if (unaff_ESI != (int *)0x0) {
    (**(code **)(*unaff_ESI + 8))(unaff_ESI);
  }
  if (unaff_EBX != (int *)0x0) {
    (**(code **)(*unaff_EBX + 8))(unaff_EBX);
  }
  if (local_40 != (int *)0x0) {
    (**(code **)(*local_40 + 8))(local_40);
  }
  (**(code **)(*unaff_EDI + 0x30))(unaff_EDI,auStack_14);
  (*(code *)local_40[2])(&local_40);
  return;
}


