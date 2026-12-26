
/* ==== FUN_1250_0578 @ 1250:0578 ==== 
 * signature: undefined __stdcall16far FUN_1250_0578(int param_1, int param_2, byte * param_3, undefined2 param_4)
 * body: 1250:0578-1250:060e
 */

void __stdcall16far FUN_1250_0578(int param_1,int param_2,byte *param_3,undefined2 param_4)

{
  ulong *puVar1;
  byte *pbVar2;
  int iVar3;
  ulong *puVar4;
  
  *param_3 = 0;
  puVar4 = FUN_10b0_082c(param_2,0x53545223);
  iVar3 = (int)((ulong)puVar4 >> 0x10);
  puVar1 = (ulong *)puVar4;
  if ((iVar3 != 0 || puVar1 != (ulong *)0x0) && (*puVar4 != 0)) {
    if ((0 < param_1) && (param_1 <= **(int **)puVar4)) {
      pbVar2 = (byte *)((int)*puVar4 + 2);
      while (param_1 = param_1 + -1, param_1 != 0) {
        pbVar2 = pbVar2 + *pbVar2 + 1;
      }
      FUN_10f8_0000((byte *)CONCAT22(param_4,param_3),
                    (byte *)CONCAT22(*(undefined2 *)((int)puVar1 + 2),pbVar2));
    }
    FUN_10f8_0102(puVar4);
  }
  return;
}


