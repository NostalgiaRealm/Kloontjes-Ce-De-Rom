
/* ==== FUN_1268_025c @ 1268:025c ==== 
 * signature: ulong __stdcall16far FUN_1268_025c(undefined4 * param_1, int param_2, uint param_3, uint param_4, int param_5)
 * body: 1268:025c-1268:02a4;1268:02a6-1268:02b6;1268:02b8-1268:02bc;1268:02be-1268:02fb
 */

ulong __stdcall16far
FUN_1268_025c(undefined4 *param_1,int param_2,uint param_3,uint param_4,int param_5)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  undefined2 uVar4;
  undefined2 unaff_SS;
  ulong uVar5;
  
  uVar1 = param_4;
  uVar3 = param_3;
  iVar2 = FUN_1268_0076(param_1,CONCAT22(param_3,param_2),param_4,param_5);
  if (iVar2 == 0) {
    if (uVar1 < 0x103) {
      if (uVar1 < 0x100) {
        if (uVar1 != 0x14) goto LAB_1268_0290;
        uVar3 = 1;
        goto LAB_1268_02f3;
      }
      uVar4 = GETPARENT();
      FUN_1310_0124(param_1,CONCAT22(param_3,param_2),CONCAT22(uVar4,uVar1));
    }
    else {
      if (uVar1 < 0x200) {
LAB_1268_0290:
        uVar5 = FUN_1248_09bc(param_1,CONCAT22(uVar3,param_2),uVar1,param_5,DAT_1628_2a48);
        return uVar5;
      }
      if (uVar1 - 0x200 < 2 || uVar1 == 0x202) {
        iVar2 = FUN_1300_16ce((undefined4 *)&param_1,unaff_SS,param_5);
        FUN_10f8_027c(param_1,param_2,param_3,uVar1,iVar2);
      }
      else if (uVar1 != 0x404) goto LAB_1268_0290;
    }
  }
  uVar3 = 0;
LAB_1268_02f3:
  return (ulong)uVar3;
}


