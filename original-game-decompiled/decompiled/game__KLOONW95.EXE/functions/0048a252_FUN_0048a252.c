
/* ==== FUN_0048a252 @ 0048a252 ==== 
 * signature: undefined __stdcall FUN_0048a252(void)
 * body: 0048a252-0048a2e0
 */

void FUN_0048a252(void)

{
  char *pcVar1;
  size_t sVar2;
  undefined4 *puVar3;
  uint *_Str;
  uint uVar4;
  int local_c;
  undefined4 *local_8;
  
  _Str = (uint *)&DAT_00527088;
  if (DAT_00531a4a != (uint *)0x0) {
    pcVar1 = (char *)FUN_005038de(DAT_00531a4a);
    _Str = (uint *)FUN_0048a1ab(pcVar1);
  }
  local_c = 2;
  local_8 = (undefined4 *)0x0;
  if ((char)*_Str != '\0') {
    uVar4 = 1;
    sVar2 = _strlen((char *)_Str);
    puVar3 = (undefined4 *)FUN_00502f4f(sVar2 + 1,uVar4);
    if (puVar3 != (undefined4 *)0x0) {
      FUN_0050e960((uint *)*puVar3,_Str);
      local_c = 1;
      local_8 = puVar3;
    }
  }
  if (DAT_00531a4a != (uint *)0x0) {
    FUN_00503904(DAT_00531a4a);
  }
  FUN_00482f0c(&local_c);
  return;
}


