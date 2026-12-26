
/* ==== FUN_1020_055c @ 1020:055c ==== 
 * signature: undefined __stdcall16far FUN_1020_055c(undefined4 * param_1, undefined2 param_2, char * param_3, undefined2 param_4)
 * body: 1020:055c-1020:0594;1020:0596-1020:05df
 */

void __stdcall16far
FUN_1020_055c(undefined4 *param_1,undefined2 param_2,char *param_3,undefined2 param_4)

{
  undefined2 uVar1;
  undefined2 extraout_DX;
  undefined2 uVar2;
  
  if (*param_3 != '\0') {
    FUN_15e0_e8d6((undefined2 *)CONCAT22(param_2,param_1 + 1),
                  (undefined4 *)CONCAT22(param_2,param_1));
    FUN_15e0_e8fc(0,0,(int)*(undefined4 *)(param_3 + 6),
                  (uint *)((ulong)*(undefined4 *)(param_3 + 6) >> 0x10));
    return;
  }
  FUN_1010_04d6((undefined4 *)CONCAT22(param_2,param_1));
  FUN_1608_6fbe((int)*(undefined4 *)(param_3 + 6),
                (uint *)((ulong)*(undefined4 *)(param_3 + 6) >> 0x10));
  if (*(char *)0x784e != '\0') {
    uVar2 = extraout_DX;
    uVar1 = FUN_1018_03bc();
    *(undefined2 *)(param_1 + 1) = uVar1;
    *(undefined2 *)((int)param_1 + 6) = uVar2;
    FUN_1018_0392(*(undefined4 *)0x779a);
  }
  return;
}


