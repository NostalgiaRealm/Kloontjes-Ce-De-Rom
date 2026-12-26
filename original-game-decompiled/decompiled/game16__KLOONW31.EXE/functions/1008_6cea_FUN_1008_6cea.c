
/* ==== FUN_1008_6cea @ 1008:6cea ==== 
 * signature: byte * __stdcall16near FUN_1008_6cea(undefined2 param_1, int param_2, byte * param_3, uint param_4)
 * body: 1008:6cea-1008:6cff
 */

byte * FUN_1008_6cea(undefined2 param_1,int param_2,byte *param_3,uint param_4)

{
  byte *pbVar1;
  int iVar2;
  
  iVar2 = 0;
  if (param_4 == 10) {
    iVar2 = param_2 >> 0xf;
  }
  pbVar1 = FUN_1008_6d9f();
  return (byte *)CONCAT22(iVar2,pbVar1);
}


