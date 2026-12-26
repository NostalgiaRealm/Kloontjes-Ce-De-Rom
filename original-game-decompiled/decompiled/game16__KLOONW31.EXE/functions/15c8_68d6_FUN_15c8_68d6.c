
/* ==== FUN_15c8_68d6 @ 15c8:68d6 ==== 
 * signature: undefined __stdcall16far FUN_15c8_68d6(long * param_1, int * param_2, undefined2 param_3)
 * body: 15c8:68d6-15c8:6982
 */

void __stdcall16far FUN_15c8_68d6(long *param_1,int *param_2,undefined2 param_3)

{
  int iVar1;
  int iVar2;
  long lVar3;
  
  iVar1 = *param_2;
  iVar2 = param_2[1];
  FUN_15c0_e26a((int)*(undefined4 *)(param_2 + 2));
  lVar3 = FUN_1068_03d0(*(undefined4 *)(iVar1 + 0x38));
  if (lVar3 != 0) {
    if (*(long *)(iVar1 + 0x34) != 0) {
      FUN_1410_0198('\0',(long *)*(undefined4 *)(iVar1 + 0x34),*(long *)(iVar1 + 4),0x52544530,
                    param_1);
    }
    FUN_1410_0198('\0',(long *)*(undefined4 *)(iVar1 + 0x38),*(long *)(iVar1 + 4),0x52544531,param_1
                 );
    FUN_15c8_61ec(iVar1,iVar2);
    FUN_1410_0198('\0',(long *)*(undefined4 *)(iVar1 + 0x3c),*(long *)(iVar1 + 4),0x52544532,param_1
                 );
    FUN_15c8_61ec(iVar1,iVar2);
  }
  return;
}


