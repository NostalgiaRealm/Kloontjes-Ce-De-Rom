
/* ==== FUN_00499967 @ 00499967 ==== 
 * signature: int __stdcall FUN_00499967(undefined4 param_1, int param_2)
 * body: 00499967-004999c9
 */

int FUN_00499967(undefined4 param_1,int param_2)

{
  char cVar1;
  int iVar2;
  int local_28 [7];
  int local_c;
  
  cVar1 = FUN_00496a05((short *)&param_1,'\0');
  if (cVar1 == '\0') {
    iVar2 = -1;
  }
  else {
    local_c = -0x7ffbf821;
    FUN_00431b24((short)param_1,0x30,param_2,DAT_0052e60a,local_28);
    iVar2 = local_c;
    if ((local_c == -0x7ffbf821) && (cVar1 = FUN_0049987e((short)param_1,param_2), cVar1 != '\0')) {
      return 0;
    }
  }
  return iVar2;
}


