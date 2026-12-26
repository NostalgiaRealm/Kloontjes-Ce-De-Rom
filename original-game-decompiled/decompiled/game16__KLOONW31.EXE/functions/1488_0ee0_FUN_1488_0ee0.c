
/* ==== FUN_1488_0ee0 @ 1488:0ee0 ==== 
 * signature: int __stdcall16far FUN_1488_0ee0(char param_1, long * param_2, long param_3, long param_4, undefined2 * param_5)
 * body: 1488:0ee0-1488:0f5d
 */

int __stdcall16far
FUN_1488_0ee0(char param_1,long *param_2,long param_3,long param_4,undefined2 *param_5)

{
  int iVar1;
  long lVar2;
  ulong uVar3;
  byte *pbVar4;
  
  if ((param_2 != (long *)0x0) && (lVar2 = FUN_1068_03d0(param_2), lVar2 != 0)) {
    FUN_1010_03d6((int *)0x0,0,(undefined2 *)param_2);
    pbVar4 = (byte *)*param_2;
    uVar3 = FUN_1068_03d0(param_2);
    iVar1 = FUN_1488_0e34(uVar3,(byte *)pbVar4,(int)((ulong)pbVar4 >> 0x10),param_3,param_4,
                          (undefined2 *)param_5,(int)((ulong)param_5 >> 0x10));
    FUN_1010_0404();
    if (param_1 == '\0') {
      return iVar1;
    }
    FUN_1058_0774(param_2);
    return iVar1;
  }
  iVar1 = FUN_1488_0de0(param_3,param_4,(undefined2 *)param_5,(int)((ulong)param_5 >> 0x10));
  return iVar1;
}


