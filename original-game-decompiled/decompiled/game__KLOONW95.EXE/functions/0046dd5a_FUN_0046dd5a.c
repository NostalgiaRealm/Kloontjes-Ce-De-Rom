
/* ==== FUN_0046dd5a @ 0046dd5a ==== 
 * signature: ushort __stdcall FUN_0046dd5a(ushort param_1)
 * body: 0046dd5a-0046ddaf
 */

ushort FUN_0046dd5a(ushort param_1)

{
  ushort uVar1;
  ushort *puVar2;
  char cVar3;
  
  puVar2 = FUN_004722e5(DAT_00534944,param_1,'\0',(ushort *)0x0);
  if ((puVar2 == (ushort *)0x0) &&
     (puVar2 = FUN_004722e5(DAT_00534908,param_1,'\0',(ushort *)0x0), puVar2 == (ushort *)0x0)) {
    puVar2 = (ushort *)0x0;
    cVar3 = '\0';
    uVar1 = FUN_00481e0c(param_1);
    puVar2 = FUN_004722e5(DAT_005348f4,uVar1,cVar3,puVar2);
    if (puVar2 != (ushort *)0x0) {
      return puVar2[2];
    }
  }
  return 0xffff;
}


