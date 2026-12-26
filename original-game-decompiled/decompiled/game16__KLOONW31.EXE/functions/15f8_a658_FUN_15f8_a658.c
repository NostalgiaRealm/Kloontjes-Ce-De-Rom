
/* ==== FUN_15f8_a658 @ 15f8:a658 ==== 
 * signature: undefined __stdcall16far FUN_15f8_a658(long param_1, long param_2, int * param_3, int param_4, long * param_5, undefined2 param_6)
 * body: 15f8:a658-15f8:a798;15f8:a79a-15f8:a7c3
 */

void __stdcall16far
FUN_15f8_a658(long param_1,long param_2,int *param_3,int param_4,long *param_5,undefined2 param_6)

{
  int iVar1;
  ulong uVar2;
  undefined2 uVar3;
  undefined2 unaff_SS;
  int local_1c [10];
  int local_8;
  ulong *local_6;
  
  uVar3 = FUN_10c0_0000(*param_5);
  if ((char)uVar3 != '\0') {
    local_6 = (ulong *)FUN_15f8_a600(param_5,param_6);
    if (local_6 != (ulong *)0x0) {
      FUN_10a8_16c8(local_1c,unaff_SS,(ulong *)local_6,(int)((ulong)local_6 >> 0x10));
      local_8 = 0;
      if ((*(int *)((int)*local_6 + 0x3c) == 0) && (0 < param_4)) {
        uVar2 = *local_6;
        FUN_1018_00f6(-2000,-2000,
                      (int *)CONCAT13((char)(uVar2 >> 0x18),
                                      CONCAT12((char)(uVar2 >> 0x10),(int)uVar2 + 8)));
        local_8 = 1;
        FUN_1378_145c((ulong *)local_6,(int)((ulong)local_6 >> 0x10),1,(byte *)0x1628090a);
      }
      if (*(int *)((int)*local_6 + 0x3c) < param_1) {
        param_1 = (long)*(int *)((int)*local_6 + 0x3c);
      }
      FUN_15d0_ac4a(local_6,param_1,param_2);
      if (param_4 < 1) {
        FUN_1150_1094((ulong *)local_6,(int)((ulong)local_6 >> 0x10));
      }
      else {
        FUN_10a0_1988();
        FUN_10a8_0f86(local_6,0,param_3,(byte)param_4);
        FUN_10a0_1988();
      }
      if (local_8 != 0) {
        iVar1 = *(int *)((int)*local_6 + 0x3c);
        FUN_10a8_0038((ulong *)local_6,(int)((ulong)local_6 >> 0x10),
                      CONCAT13(iVar1 >> 0xf,(int3)iVar1),0);
        FUN_1378_0d6a((ulong *)local_6,(int)((ulong)local_6 >> 0x10));
        uVar2 = *local_6;
        FUN_1018_00f6(2000,2000,
                      (int *)CONCAT13((char)(uVar2 >> 0x18),
                                      CONCAT12((char)(uVar2 >> 0x10),(int)uVar2 + 8)));
      }
      FUN_10a8_1672(local_1c,unaff_SS,(ulong *)local_6,(int)((ulong)local_6 >> 0x10));
      FUN_10d8_0382(1,param_4 != 8,*param_5);
      FUN_1220_0596(5,*param_5);
      FUN_15d0_8fba((uint)*param_5,(int)((ulong)*param_5 >> 0x10));
    }
  }
  return;
}


