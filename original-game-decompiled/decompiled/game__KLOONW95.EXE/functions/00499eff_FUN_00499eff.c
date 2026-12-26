
/* ==== FUN_00499eff @ 00499eff ==== 
 * signature: undefined4 __stdcall FUN_00499eff(undefined4 param_1)
 * body: 00499eff-00499f45
 */

undefined4 FUN_00499eff(undefined4 param_1)

{
  int iVar1;
  char cVar2;
  undefined4 uVar3;
  
  cVar2 = FUN_00496a05((short *)&param_1,'\0');
  if (cVar2 == '\0') {
    uVar3 = 0;
  }
  else {
    iVar1 = (short)param_1 * 0x14 + 0x5522 + DAT_0052e60a;
    if (*(int *)(iVar1 + 0xc) == 0) {
      uVar3 = FUN_00491382();
      FUN_00499e2f(iVar1,(ushort)param_1,uVar3);
    }
    uVar3 = *(undefined4 *)(iVar1 + 0xc);
  }
  return uVar3;
}


