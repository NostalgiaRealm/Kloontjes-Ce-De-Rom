
/* ==== FUN_1618_17b4 @ 1618:17b4 ==== 
 * signature: undefined2 __stdcall16far FUN_1618_17b4(undefined2 * param_1, uint param_2, int param_3, int * param_4, undefined2 param_5)
 * body: 1618:17b4-1618:1823
 */

undefined2 __stdcall16far
FUN_1618_17b4(undefined2 *param_1,uint param_2,int param_3,int *param_4,undefined2 param_5)

{
  int unaff_SS;
  undefined4 uVar1;
  undefined2 *puVar2;
  undefined2 uVar3;
  int *piVar4;
  int local_6 [2];
  
  if (param_1 != (undefined2 *)0x0) {
    FUN_1010_03d6(local_6,unaff_SS,param_1);
    piVar4 = (int *)CONCAT22(param_5,param_4);
    uVar3 = ((undefined2 *)param_1)[1];
    puVar2 = (undefined2 *)*param_1;
    uVar1 = FUN_1068_03d0(param_1);
    FUN_1618_0000((uint)uVar1,(uint)((ulong)uVar1 >> 0x10),puVar2,uVar3,param_2,param_3,piVar4);
    FUN_1010_0404();
  }
  return DAT_1628_11b2;
}


