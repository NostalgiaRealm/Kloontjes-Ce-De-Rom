
/* ==== FUN_00401c03 @ 00401c03 ==== 
 * signature: undefined __stdcall FUN_00401c03(int * param_1)
 * body: 00401c03-00401c7d
 */

void FUN_00401c03(int *param_1)

{
  short sVar1;
  bool bVar2;
  
  sVar1 = (short)param_1[6];
  if (sVar1 == 0) {
    if (param_1[4] == 0) {
      bVar2 = true;
    }
    else {
      bVar2 = *(char *)(param_1[4] + 0x5f30) == '\0';
    }
    FUN_00401bb4(param_1,bVar2);
  }
  else if (sVar1 == 1) {
    FUN_00401bb4(param_1,'\0');
  }
  else if ((sVar1 == 9) || (sVar1 == 0xb)) {
    if (param_1[3] != 0) {
      FUN_004019d0(param_1);
    }
  }
  else if (sVar1 == 0xc) {
    if (param_1[3] == 0) {
      FUN_004dece3((undefined2 *)param_1[2],0,0,0,0);
    }
    else {
      FUN_004018e3(param_1);
    }
  }
  return;
}


