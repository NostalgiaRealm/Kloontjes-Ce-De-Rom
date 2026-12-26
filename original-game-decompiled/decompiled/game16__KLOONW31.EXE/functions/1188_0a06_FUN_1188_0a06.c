
/* ==== FUN_1188_0a06 @ 1188:0a06 ==== 
 * signature: bool __stdcall16far FUN_1188_0a06(long * param_1, uint param_2, int param_3)
 * body: 1188:0a06-1188:0a18;1188:0a1a-1188:0a32;1188:0a34-1188:0a63
 */

bool __stdcall16far FUN_1188_0a06(long *param_1,uint param_2,int param_3)

{
  bool bVar1;
  byte *pbVar2;
  uint uVar3;
  undefined2 in_DX;
  
  if (param_3 == 0) {
    return false;
  }
  pbVar2 = (byte *)FUN_1180_0cf0(param_1,param_2);
  uVar3 = FUN_15e0_4d0e((byte *)CONCAT22(in_DX,pbVar2));
  bVar1 = FUN_10c8_0000(param_1,param_2);
  if ((!bVar1) && ((int)uVar3 < 1)) {
    bVar1 = FUN_11d8_064c((long *)CONCAT22(param_2,param_1),param_3);
    return bVar1;
  }
  return bVar1;
}


