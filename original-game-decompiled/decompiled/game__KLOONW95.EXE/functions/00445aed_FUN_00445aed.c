
/* ==== FUN_00445aed @ 00445aed ==== 
 * signature: int __stdcall FUN_00445aed(short * param_1, int * param_2)
 * body: 00445aed-00445b54
 */

int FUN_00445aed(short *param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  undefined1 local_3c [56];
  
  iVar1 = FUN_0044aae6(param_1,(int)local_3c);
  if (iVar1 == 0) {
    if ((*param_2 == 0x232) || (*param_2 == 0x23e)) {
      if (param_2[1] == 0x241) {
        iVar2 = FUN_00496474();
        param_2[2] = iVar2;
        if (iVar2 == 0) {
          iVar1 = -0x7ffbfffe;
        }
      }
      else {
        iVar1 = -0x7ffbf444;
      }
    }
    else {
      iVar1 = -0x7ffbf445;
    }
    FUN_0044abc6((int)local_3c);
  }
  return iVar1;
}


