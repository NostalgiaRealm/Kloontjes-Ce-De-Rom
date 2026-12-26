
/* ==== FUN_13c0_11c6 @ 13c0:11c6 ==== 
 * signature: int __stdcall16far FUN_13c0_11c6(long * param_1, int param_2, undefined2 param_3)
 * body: 13c0:11c6-13c0:12db
 */

int __stdcall16far FUN_13c0_11c6(long *param_1,int param_2,undefined2 param_3)

{
  int iVar1;
  int iVar2;
  undefined2 unaff_SS;
  undefined4 local_116;
  byte local_112 [262];
  uint local_c;
  int local_a;
  uint local_8;
  int local_6;
  undefined2 local_4;
  
  if (*(char *)0x4648 == '\0') {
    return 0;
  }
  FUN_1608_3190(0x104,(byte *)CONCAT22(unaff_SS,local_112),param_1);
  FUN_1130_0c16((undefined4 *)0x0,(undefined4 *)0x0,(undefined4 *)0x0,
                (undefined4 *)CONCAT22(unaff_SS,&local_8),(undefined4 *)0x0,0);
  iVar1 = FUN_13c0_0012((undefined2 *)CONCAT22(unaff_SS,&local_4));
  if (iVar1 == -2) {
    FUN_13d0_07f2();
    iVar1 = FUN_13c0_0012((undefined2 *)CONCAT22(unaff_SS,&local_4));
  }
  if (iVar1 == 0) {
    *(undefined2 *)(param_2 + 0x2a) = local_4;
    local_116 = (int *)CONCAT22(param_3,(int *)(param_2 + 0x18));
    FUN_13c0_0154((int *)(param_2 + 0x18),param_3);
    FUN_1018_00f6(-*local_116,-*(int *)(param_2 + 0x1a),local_116);
    FUN_11b8_0076();
    FUN_13c0_0eb0();
    FUN_13c0_0c9e();
    FUN_1130_0c16((undefined4 *)0x0,(undefined4 *)0x0,(undefined4 *)0x0,
                  (undefined4 *)CONCAT22(unaff_SS,&local_c),(undefined4 *)0x0,0);
    iVar2 = (local_6 - local_a) - (uint)(local_8 < local_c);
    *(int *)(param_2 + 0x26) = local_8 - local_c;
    *(int *)(param_2 + 0x28) = iVar2;
    if (iVar2 < 0) {
      *(undefined4 *)(param_2 + 0x26) = 0;
    }
  }
  return iVar1;
}


