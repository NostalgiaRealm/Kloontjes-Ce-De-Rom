
/* ==== FUN_004b5986 @ 004b5986 ==== 
 * signature: undefined __stdcall FUN_004b5986(uint * param_1, int param_2)
 * body: 004b5986-004b5a03
 */

void FUN_004b5986(uint *param_1,int param_2)

{
  byte *_Str;
  short *psVar1;
  int iVar2;
  size_t sVar3;
  
  psVar1 = (short *)FUN_005038de(param_1);
  _Str = (byte *)(psVar1 + *psVar1 * 8 + 1);
  iVar2 = FUN_005038a0(param_1);
  while( true ) {
    if (param_2 < 1) {
      FUN_00434d7f(0);
      FUN_004b8a59((char *)_Str,_Str,0x104);
      FUN_00435e46(_Str,&DAT_00527070,&DAT_00527070,&DAT_00527070);
      FUN_004b8a1f(_Str,_Str);
      FUN_00409296(0xc76,(undefined *)0x0);
      return;
    }
    if ((byte *)((int)psVar1 + iVar2) <= _Str) break;
    param_2 = param_2 + -1;
    sVar3 = _strlen((char *)_Str);
    _Str = _Str + sVar3 + 1;
  }
  return;
}


