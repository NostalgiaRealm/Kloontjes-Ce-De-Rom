
/* ==== FUN_12e8_0044 @ 12e8:0044 ==== 
 * signature: bool __stdcall16far FUN_12e8_0044(undefined4 * param_1, int param_2)
 * body: 12e8:0044-12e8:0056;12e8:0058-12e8:00a5
 */

bool __stdcall16far FUN_12e8_0044(undefined4 *param_1,int param_2)

{
  int iVar1;
  undefined2 uVar2;
  
  if (param_2 != 0 || param_1 != (undefined4 *)0x0) {
    *(undefined4 *)*param_1 = 0;
    uVar2 = (undefined2)((ulong)*param_1 >> 0x10);
    iVar1 = (int)*param_1;
    *(undefined2 *)(iVar1 + 6) = 0;
    *(undefined2 *)(iVar1 + 4) = 0;
    FUN_1608_efd4(0xffffffff,0xffffffff,param_1,param_2);
    if (*(int *)((int)*param_1 + 0x14) != 0) {
      FUN_11e0_0310((undefined4 *)CONCAT22(param_2,param_1));
    }
  }
  return param_2 == 0 && param_1 == (undefined4 *)0x0;
}


