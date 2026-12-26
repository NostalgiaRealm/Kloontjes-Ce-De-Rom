
/* ==== FUN_004997da @ 004997da ==== 
 * signature: int __stdcall FUN_004997da(undefined4 param_1, undefined4 param_2, uint param_3, int param_4)
 * body: 004997da-0049987d
 */

int FUN_004997da(undefined4 param_1,undefined4 param_2,uint param_3,int param_4)

{
  char cVar1;
  uint uVar2;
  undefined4 unaff_EBP;
  int local_38 [7];
  int local_1c;
  uint local_14;
  int local_10;
  int local_c;
  short local_6;
  undefined2 uStack_4;
  undefined2 uStack_2;
  
  uStack_4 = (undefined2)unaff_EBP;
  uStack_2 = (undefined2)((uint)unaff_EBP >> 0x10);
  uVar2 = FUN_004994f6(param_3);
  if ((short)uVar2 == 0) {
    local_1c = -0x7ffbf82b;
    local_6 = (short)param_1;
    cVar1 = FUN_00496a05(&local_6,'\0');
    if (cVar1 == '\0') {
      local_1c = -1;
    }
    else {
      local_14 = param_3;
      local_c = (int)(char)param_2;
      local_10 = param_4;
      FUN_00431b24(local_6,0x2f,(int)&local_14,DAT_0052e60a,local_38);
      if ((local_1c == -0x7ffbf82b) &&
         (cVar1 = FUN_0049973f(local_6,param_2,param_3,param_4), cVar1 != '\0')) {
        return 0;
      }
    }
  }
  else {
    FUN_00497363(param_1,param_2,uVar2,(double *)(param_4 + 4));
    local_1c = 0;
  }
  return local_1c;
}


