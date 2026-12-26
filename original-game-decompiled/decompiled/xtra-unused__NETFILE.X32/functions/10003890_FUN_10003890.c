
/* ==== FUN_10003890 @ 10003890 ==== 
 * signature: undefined4 __stdcall FUN_10003890(int param_1, int * param_2, uint * param_3)
 * body: 10003890-100039a4
 */

undefined4 FUN_10003890(int param_1,int *param_2,uint *param_3)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  byte bVar4;
  int local_d0;
  int iStack_cc;
  char acStack_c8 [100];
  char acStack_64 [100];
  
  iVar2 = *(int *)(param_1 + 4);
  bVar4 = 0;
  if ((*(int *)(iVar2 + 0x18) == 2) && (*(int *)(iVar2 + 0x48) == param_1)) {
    if (*(char *)(iVar2 + 0x44) == '\0') {
      (**(code **)(*param_2 + 0x14))(param_2,3,&local_d0,4,s_MIOKey_FileLength_1001aa90);
      iVar1 = (**(code **)(*param_2 + 0x14))
                        (param_2,9,&stack0xffffff24,100,s_last_modified_1001aa80);
      if (iVar1 != 0) {
        acStack_c8[0] = '\0';
      }
      if ((*(char *)(iVar2 + 0x45) == '\0') && (acStack_c8[0] == '\0')) {
        *(undefined1 *)(iVar2 + 0x44) = 1;
      }
      else if ((*(int *)(iVar2 + 0x20) != 0) &&
              ((iVar1 = (**(code **)(**(int **)(iVar2 + 0x28) + 0x14))
                                  (*(int **)(iVar2 + 0x28),3,&iStack_cc,4,
                                   s_MIOKey_FileLength_1001aa90), iVar1 == 0 &&
               (iStack_cc == local_d0)))) {
        iVar2 = (**(code **)(**(int **)(iVar2 + 0x28) + 0x14))
                          (*(int **)(iVar2 + 0x28),9,acStack_64,100,s_last_modified_1001aa80);
        if (iVar2 != 0) {
          acStack_64[0] = '\0';
        }
        iVar2 = __strcmpi(acStack_c8,acStack_64);
        if (iVar2 == 0) {
          bVar4 = 1;
        }
      }
    }
    *param_3 = (uint)bVar4;
    uVar3 = 0;
  }
  else {
    uVar3 = 0x800412e5;
  }
  return uVar3;
}


