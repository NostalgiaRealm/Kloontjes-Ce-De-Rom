
/* ==== FUN_0045a948 @ 0045a948 ==== 
 * signature: undefined __stdcall FUN_0045a948(undefined4 * param_1, undefined4 param_2, short param_3, int param_4)
 * body: 0045a948-0045a981
 */

void FUN_0045a948(undefined4 *param_1,undefined4 param_2,short param_3,int param_4)

{
  uint *puVar1;
  undefined4 uVar2;
  
  DAT_0052e600 = 0;
  puVar1 = FUN_0045d58e(param_1,0x63636c20,param_4);
  if (puVar1 != (uint *)0x0) {
    uVar2 = FUN_00412afa(DAT_0052d490,param_3,puVar1);
    DAT_0052e600 = (undefined2)uVar2;
  }
  return;
}


