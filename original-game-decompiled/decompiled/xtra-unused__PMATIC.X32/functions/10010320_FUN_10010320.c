
/* ==== FUN_10010320 @ 10010320 ==== 
 * signature: undefined __thiscall FUN_10010320(void * this, byte * param_1)
 * body: 10010320-10010343
 */

void __thiscall FUN_10010320(void *this,byte *param_1)

{
  byte bVar1;
  uint uVar2;
  byte *pbVar3;
  
  uVar2 = 0xffffffff;
  pbVar3 = param_1;
  do {
    if (uVar2 == 0) break;
    uVar2 = uVar2 - 1;
    bVar1 = *pbVar3;
    pbVar3 = pbVar3 + 1;
  } while (bVar1 != 0);
  FUN_10010350(this,param_1,~uVar2 - 1);
  return;
}


