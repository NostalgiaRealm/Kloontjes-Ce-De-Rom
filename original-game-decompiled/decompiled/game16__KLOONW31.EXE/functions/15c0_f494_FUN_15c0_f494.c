
/* ==== FUN_15c0_f494 @ 15c0:f494 ==== 
 * signature: undefined __stdcall16far FUN_15c0_f494(undefined4 * param_1, int param_2, uint param_3, int * param_4)
 * body: 15c0:f494-15c0:f4f6
 */

void __stdcall16far FUN_15c0_f494(undefined4 *param_1,int param_2,uint param_3,int *param_4)

{
  int unaff_SS;
  undefined4 uVar1;
  undefined2 uVar2;
  undefined2 uVar3;
  int local_4;
  
  if (param_2 == 0 && param_1 == (undefined4 *)0x0) {
    FUN_15c0_f450(0,0,(ulong)param_3 << 0x10,param_4);
    return;
  }
  FUN_1010_03d6(&local_4,unaff_SS,(undefined2 *)CONCAT22(param_2,param_1));
  uVar2 = (undefined2)*param_1;
  uVar3 = (undefined2)((ulong)*param_1 >> 0x10);
  uVar1 = FUN_1068_03d0((undefined4 *)CONCAT22(param_2,param_1));
  FUN_15c0_f450((int)uVar1,CONCAT22(uVar2,(int)((ulong)uVar1 >> 0x10)),CONCAT22(param_3,uVar3),
                param_4);
  FUN_1010_0404();
  return;
}


