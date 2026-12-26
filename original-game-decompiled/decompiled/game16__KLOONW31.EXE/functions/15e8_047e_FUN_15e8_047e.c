
/* ==== FUN_15e8_047e @ 15e8:047e ==== 
 * signature: int __stdcall16far FUN_15e8_047e(uint param_1, char * param_2, undefined2 param_3)
 * body: 15e8:047e-15e8:04e3
 */

int __stdcall16far FUN_15e8_047e(uint param_1,char *param_2,undefined2 param_3)

{
  int iVar1;
  undefined2 unaff_CS;
  undefined2 unaff_SS;
  undefined1 local_8e [136];
  undefined2 local_6;
  int local_4;
  
  iVar1 = OPENFILE(unaff_CS,0x100,local_8e,unaff_SS,param_2);
  if ((iVar1 != -1) && (local_4 = _LCREAT(0x1778,param_1,param_2), local_4 != -1)) {
    _LCLOSE();
    iVar1 = FUN_12a8_08a2(&local_6,unaff_SS,-(uint)((param_1 & 1) == 0) & 2,
                          (char *)CONCAT22(param_3,param_2));
    return iVar1;
  }
  return -1;
}


