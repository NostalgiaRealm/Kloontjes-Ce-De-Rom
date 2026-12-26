
/* ==== FUN_00445b55 @ 00445b55 ==== 
 * signature: int __stdcall FUN_00445b55(short * param_1, int * param_2)
 * body: 00445b55-00445bbf
 */

int FUN_00445b55(short *param_1,int *param_2)

{
  int iVar1;
  undefined1 local_3c [56];
  
  iVar1 = FUN_0044aae6(param_1,(int)local_3c);
  if (iVar1 == 0) {
    if ((*param_2 == 0x232) || (*param_2 == 0x23e)) {
      if (param_2[1] == 0x241) {
        if ((int *)param_2[2] == (int *)0x0) {
          iVar1 = -0x7ffbf442;
        }
        else {
          FUN_00496554((int *)param_2[2]);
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


