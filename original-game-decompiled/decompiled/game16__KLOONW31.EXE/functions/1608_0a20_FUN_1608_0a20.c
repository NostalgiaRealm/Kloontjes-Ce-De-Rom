
/* ==== FUN_1608_0a20 @ 1608:0a20 ==== 
 * signature: int __stdcall16far FUN_1608_0a20(uint * param_1, undefined2 param_2)
 * body: 1608:0a20-1608:0a4a;1608:0a4c-1608:0a52
 */

int __stdcall16far FUN_1608_0a20(uint *param_1,undefined2 param_2)

{
  uint uVar1;
  byte bVar2;
  uint uVar3;
  undefined4 uVar4;
  
  uVar4 = TIMEGETTIME();
  uVar1 = (uint)uVar4 - *param_1;
  uVar3 = ((int)((ulong)uVar4 >> 0x10) - param_1[1]) - (uint)((uint)uVar4 < *param_1);
  bVar2 = (byte)(uVar1 >> 8);
  if ((param_1[3] <= uVar3) && ((param_1[3] < uVar3 || (param_1[2] < uVar1)))) {
    return CONCAT11(bVar2,1);
  }
  return (uint)bVar2 << 8;
}


