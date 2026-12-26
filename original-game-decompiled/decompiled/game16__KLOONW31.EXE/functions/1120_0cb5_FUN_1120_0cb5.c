
/* ==== FUN_1120_0cb5 @ 1120:0cb5 ==== 
 * signature: undefined2 __stdcall16far FUN_1120_0cb5(int * param_1, undefined2 param_2, int param_3, int param_4)
 * body: 1120:0cb5-1120:0db8
 */

undefined2 __stdcall16far FUN_1120_0cb5(int *param_1,undefined2 param_2,int param_3,int param_4)

{
  int *piVar1;
  undefined2 uVar2;
  undefined2 *puVar3;
  uint uVar4;
  int iVar5;
  undefined2 unaff_SS;
  int local_e;
  int local_c [5];
  
  local_e = 0;
  do {
    if (0xf < local_e) {
      return 0;
    }
    if ((*(int *)(local_e * 0x10 + -0x1230) != 0) || (*(int *)(local_e * 0x10 + -0x122e) != 0)) {
      puVar3 = (undefined2 *)*(undefined4 *)(local_e * 0x10 + -0x1230);
      piVar1 = (int *)*puVar3;
      uVar2 = ((undefined2 *)puVar3)[1];
      if ((piVar1[4] == param_3) &&
         (((piVar1[5] == param_4 &&
           (uVar4 = FUN_1010_09b2(local_c,unaff_SS,piVar1,uVar2,param_1,param_2),
           (uVar4 & 0xff) != 0)) &&
          (iVar5 = FUN_1360_0fde(8,(int *)CONCAT22(uVar2,piVar1),(int *)CONCAT22(unaff_SS,local_c)),
          iVar5 != 0)))) {
        return *(undefined2 *)(local_e * 0x10 + -0x122c);
      }
    }
    local_e = local_e + 1;
  } while( true );
}


