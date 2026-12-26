
/* ==== FUN_1618_9878 @ 1618:9878 ==== 
 * signature: undefined4 * __cdecl16far FUN_1618_9878(int param_1, int param_2, int param_3, int param_4, undefined4 * param_5, int param_6, int param_7, uint param_8)
 * body: 1618:9878-1618:994d
 */

undefined4 * __cdecl16far
FUN_1618_9878(int param_1,int param_2,int param_3,int param_4,undefined4 *param_5,int param_6,
             int param_7,uint param_8)

{
  undefined2 *puVar1;
  undefined4 *puVar2;
  uint in_DX;
  uint uVar3;
  uint extraout_DX;
  
  if (param_2 == 0 && param_1 == 0) {
    param_1 = 0;
    param_2 = 1;
  }
  if (param_4 == 0 && param_3 == 0) {
    param_3 = 0x1000;
    param_4 = 0;
  }
  puVar2 = (undefined4 *)FUN_1580_1168(0x28,0);
  uVar3 = in_DX | (uint)puVar2;
  if (uVar3 != 0) {
    *(undefined2 *)puVar2 = 0x2cc6;
    *(undefined2 *)((int)puVar2 + 2) = (uint *)&UINT_1628_1620;
    *(undefined2 *)(puVar2 + 1) = 0xc99;
    *(undefined2 *)((int)puVar2 + 6) = 0xca11;
    *(undefined4 **)(puVar2 + 4) = param_5;
    *(int *)((int)puVar2 + 0x12) = param_6;
    if (param_6 != 0 || param_5 != (undefined4 *)0x0) {
      puVar1 = (undefined2 *)((int)*param_5 + 4);
      (*(code *)*puVar1)((uint *)&UINT_1628_1580,param_5,param_6);
      uVar3 = extraout_DX;
    }
    if (param_8 == 0 && param_7 == 0) {
      param_7 = FUN_1618_a532();
      param_8 = uVar3;
    }
    *(int *)(puVar2 + 3) = param_7;
    *(uint *)((int)puVar2 + 0xe) = param_8;
    *(int *)(puVar2 + 8) = param_1;
    *(int *)((int)puVar2 + 0x22) = param_2;
    *(int *)(puVar2 + 9) = param_3;
    *(int *)((int)puVar2 + 0x26) = param_4;
    puVar1 = (undefined2 *)((int)*puVar2 + 4);
    (*(code *)*puVar1)((uint *)&UINT_1628_1580,puVar2,in_DX);
  }
  return puVar2;
}


