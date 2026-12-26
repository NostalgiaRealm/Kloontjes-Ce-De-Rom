
/* ==== FUN_1440_130a @ 1440:130a ==== 
 * signature: undefined __stdcall16far FUN_1440_130a(int param_1, undefined2 param_2, char param_3, int * param_4, undefined2 param_5)
 * body: 1440:130a-1440:1352;1440:1354-1440:13a2
 */

void __stdcall16far
FUN_1440_130a(int param_1,undefined2 param_2,char param_3,int *param_4,undefined2 param_5)

{
  undefined2 uVar1;
  undefined2 unaff_SS;
  int local_e [4];
  undefined4 local_6;
  
  FUN_1010_04d6((undefined4 *)CONCAT22(unaff_SS,&local_6));
  FUN_13a8_08f6((int *)CONCAT22(unaff_SS,local_e),(int *)*(undefined4 *)(param_1 + 8),
                *(undefined4 *)(param_1 + 0xc));
  uVar1 = FUN_15d8_4d12(*(long *)(param_1 + 4) == 1,CONCAT22(param_2,param_1),(undefined4 *)local_e,
                        unaff_SS,(int *)CONCAT22(param_5,param_4));
  if (((char)uVar1 == '\0') && (param_3 != '\0')) {
    FUN_15d8_4f58(CONCAT22(param_2,param_1),(int *)CONCAT22(unaff_SS,local_e),
                  (undefined4 *)CONCAT22(param_5,param_4));
  }
  FUN_15d8_44fa((undefined4 *)CONCAT22(param_5,param_4));
  if ((DAT_1628_2596 != '\0') && (*(char *)((int)*(undefined4 *)param_4 + 10) == '\0')) {
    FUN_15d8_4c44((undefined4 *)param_4,param_5);
  }
  return;
}


