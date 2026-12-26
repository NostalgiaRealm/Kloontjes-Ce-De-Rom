
/* ==== FUN_10005700 @ 10005700 ==== 
 * signature: undefined __cdecl FUN_10005700(uint * param_1)
 * body: 10005700-10005725
 */

void __cdecl FUN_10005700(uint *param_1)

{
  size_t sVar1;
  uint *puVar2;
  
  sVar1 = _strlen((char *)param_1);
  puVar2 = (uint *)FUN_100052a0(sVar1 + 1);
  if (puVar2 != (uint *)0x0) {
    FUN_10004530(puVar2,param_1);
  }
  return;
}


