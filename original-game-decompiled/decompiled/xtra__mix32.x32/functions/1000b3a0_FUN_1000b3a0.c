
/* ==== FUN_1000b3a0 @ 1000b3a0 ==== 
 * signature: undefined4 __stdcall FUN_1000b3a0(undefined4 param_1, UINT param_2, int param_3, LPSTR param_4)
 * body: 1000b3a0-1000b3c6
 */

undefined4 FUN_1000b3a0(undefined4 param_1,UINT param_2,int param_3,LPSTR param_4)

{
  int iVar1;
  undefined4 uVar2;
  
  uVar2 = 0;
  iVar1 = GetClipboardFormatNameA(param_2,param_4,param_3);
  if (iVar1 == 0) {
    uVar2 = 0x80040001;
  }
  return uVar2;
}


