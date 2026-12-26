
/* ==== FUN_00499eb2 @ 00499eb2 ==== 
 * signature: undefined __stdcall FUN_00499eb2(undefined4 param_1, int * param_2)
 * body: 00499eb2-00499efe
 */

void FUN_00499eb2(undefined4 param_1,int *param_2)

{
  int iVar1;
  char cVar2;
  
  cVar2 = FUN_00496a05((short *)&param_1,'\0');
  if (cVar2 != '\0') {
    iVar1 = (short)param_1 * 0x14 + 0x5522 + DAT_0052e60a;
    FUN_004913fb(*(int **)((short)param_1 * 0x14 + 0x552e + DAT_0052e60a));
    FUN_004913eb(param_2);
    FUN_00499e2f(iVar1,(ushort)param_1,param_2);
  }
  return;
}


