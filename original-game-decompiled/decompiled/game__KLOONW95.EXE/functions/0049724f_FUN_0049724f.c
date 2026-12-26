
/* ==== FUN_0049724f @ 0049724f ==== 
 * signature: undefined4 __stdcall FUN_0049724f(undefined4 param_1)
 * body: 0049724f-00497272
 */

int FUN_0049724f(undefined4 param_1)

{
  char cVar1;
  uint3 extraout_var;
  int iVar2;
  
  cVar1 = FUN_00496a05((short *)&param_1,'\0');
  iVar2 = (uint)extraout_var << 8;
  if (cVar1 != '\0') {
    iVar2 = FUN_00407d3d(DAT_0052e60a,(short)param_1);
  }
  return iVar2;
}


