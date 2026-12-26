
/* ==== FUN_00404dbb @ 00404dbb ==== 
 * signature: undefined __stdcall FUN_00404dbb(int * param_1, char param_2)
 * body: 00404dbb-00404e14
 */

void FUN_00404dbb(int *param_1,char param_2)

{
  undefined4 uVar1;
  undefined1 local_30 [44];
  
  if (*(char *)(*param_1 + 0x47) == '\0') {
    return;
  }
  uVar1 = FUN_00404bd1((int)local_30,param_1);
  if ((char)uVar1 == '\0') {
    return;
  }
  if (param_2 == '\0') {
    uVar1 = FUN_00405bcc(param_1);
    if ((char)uVar1 == '\0') goto LAB_00404e04;
    uVar1 = 0x13;
  }
  else {
    uVar1 = 0x12;
  }
  FUN_00431cf2(0x34,uVar1,DAT_0052e60a);
LAB_00404e04:
  FUN_00404c91(param_1,(int)local_30);
  return;
}


