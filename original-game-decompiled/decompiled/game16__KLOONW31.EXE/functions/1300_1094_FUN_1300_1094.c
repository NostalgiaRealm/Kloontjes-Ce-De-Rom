
/* ==== FUN_1300_1094 @ 1300:1094 ==== 
 * signature: uint __stdcall16far FUN_1300_1094(undefined2 param_1, uint param_2, undefined2 param_3, int * param_4, undefined2 param_5, int param_6, undefined2 param_7)
 * body: 1300:1094-1300:10ff
 */

uint __stdcall16far
FUN_1300_1094(undefined2 param_1,uint param_2,undefined2 param_3,int *param_4,undefined2 param_5,
             int param_6,undefined2 param_7)

{
  int iVar1;
  byte *pbVar2;
  undefined2 unaff_CS;
  
  pbVar2 = (byte *)(*param_4 + param_6);
  if ((0x7f < *pbVar2) && (*pbVar2 < 0x86)) {
    *param_4 = *param_4 + 1;
    return (uint)*pbVar2;
  }
  LSTRCPY(unaff_CS,pbVar2,param_7,param_2);
  iVar1 = LSTRLEN(0x1778,pbVar2);
  *param_4 = *param_4 + iVar1 + 1;
  return param_2;
}


