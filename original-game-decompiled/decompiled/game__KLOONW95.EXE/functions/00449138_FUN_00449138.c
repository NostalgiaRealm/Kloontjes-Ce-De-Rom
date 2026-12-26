
/* ==== FUN_00449138 @ 00449138 ==== 
 * signature: int __stdcall FUN_00449138(int * param_1, int * param_2, int * param_3)
 * body: 00449138-004491a9
 */

int FUN_00449138(int *param_1,int *param_2,int *param_3)

{
  byte *pbVar1;
  int iVar2;
  undefined4 local_14;
  int local_10;
  int local_c [2];
  
  iVar2 = 0;
  if ((param_2 == (int *)0x0) || (*param_2 == *param_1)) {
    local_10 = param_1[1];
  }
  else {
    iVar2 = FUN_004496af(param_1,0xa5,local_c);
    if (iVar2 != 0) {
      return iVar2;
    }
    pbVar1 = (byte *)FUN_00455b0b(local_c);
    iVar2 = 0;
    if (pbVar1 != (byte *)0x0) {
      iVar2 = FUN_0044555a((short *)param_2,pbVar1,&local_14);
    }
    FUN_00455b25(local_c);
    FUN_00455860(local_c);
  }
  *param_3 = local_10;
  return iVar2;
}


