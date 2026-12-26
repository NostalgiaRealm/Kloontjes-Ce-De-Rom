
/* ==== FUN_0049722b @ 0049722b ==== 
 * signature: undefined4 __stdcall FUN_0049722b(undefined4 param_1)
 * body: 0049722b-0049724e
 */

int FUN_0049722b(undefined4 param_1)

{
  char cVar1;
  uint3 extraout_var;
  int iVar2;
  
  cVar1 = FUN_00496a05((short *)&param_1,'\0');
  iVar2 = (uint)extraout_var << 8;
  if (cVar1 != '\0') {
    iVar2 = FUN_00402727(DAT_0052e60a,(short)param_1);
  }
  return iVar2;
}


