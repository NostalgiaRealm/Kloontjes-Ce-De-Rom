
/* ==== FUN_10010d68 @ 10010d68 ==== 
 * signature: undefined4 __cdecl FUN_10010d68(uint param_1)
 * body: 10010d68-10010da1
 */

undefined4 __cdecl FUN_10010d68(uint param_1)

{
  DWORD *pDVar1;
  undefined4 uVar2;
  
  if ((param_1 < DAT_1002b810) && ((*(byte *)((int)&DAT_1002b818 + param_1) & 1) != 0)) {
    uVar2 = (&DAT_1002b918)[param_1];
  }
  else {
    pDVar1 = FUN_1000c8ed();
    *pDVar1 = 9;
    pDVar1 = FUN_1000c8f6();
    *pDVar1 = 0;
    uVar2 = 0xffffffff;
  }
  return uVar2;
}


