
/* ==== FUN_1280_0288 @ 1280:0288 ==== 
 * signature: int __stdcall16far FUN_1280_0288(undefined4 * param_1, undefined2 param_2)
 * body: 1280:0288-1280:02c1
 */

int __stdcall16far FUN_1280_0288(undefined4 *param_1,undefined2 param_2)

{
  int iVar1;
  byte bVar2;
  int iVar3;
  undefined2 uVar4;
  
  uVar4 = (undefined2)((ulong)*param_1 >> 0x10);
  iVar3 = (int)*param_1;
  iVar1 = *(int *)(iVar3 + 8);
  iVar3 = *(int *)(iVar3 + 10);
  bVar2 = (byte)((uint)iVar1 >> 8);
  if (iVar3 != 0 || iVar1 != 0) {
    return CONCAT11(bVar2,'\x01' - (*(char *)(iVar1 + 0x6e) == '\0'));
  }
  return (uint)bVar2 << 8;
}


