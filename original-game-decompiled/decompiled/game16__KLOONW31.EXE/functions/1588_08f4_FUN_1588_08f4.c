
/* ==== FUN_1588_08f4 @ 1588:08f4 ==== 
 * signature: byte * __cdecl16far FUN_1588_08f4(undefined4 * param_1, byte * param_2, uint param_3)
 * body: 1588:08f4-1588:0960
 */

byte * __cdecl16far FUN_1588_08f4(undefined4 *param_1,byte *param_2,uint param_3)

{
  byte *pbVar1;
  uint uVar2;
  int *piVar3;
  byte *pbVar4;
  undefined2 uVar5;
  
  uVar5 = (undefined2)((ulong)param_1 >> 0x10);
  uVar2 = FUN_1580_0086(CONCAT22(*(undefined2 *)((int)(undefined4 *)param_1 + 2),
                                 *(undefined2 *)param_1),(int *)param_2,param_3);
  if ((char)uVar2 != '\0') {
    return param_2;
  }
  uVar2 = 0xffff;
  pbVar4 = param_2;
  do {
    if (uVar2 == 0) break;
    uVar2 = uVar2 - 1;
    pbVar1 = pbVar4;
    pbVar4 = pbVar4 + 1;
  } while (*pbVar1 != 0);
  piVar3 = FUN_1618_aa54((undefined4 *)param_1,uVar5,(byte *)CONCAT22(param_3,param_2),~uVar2);
  if (param_3 != 0 || piVar3 != (int *)0x0) {
    return (byte *)(piVar3 + 5);
  }
  return (byte *)0x0;
}


