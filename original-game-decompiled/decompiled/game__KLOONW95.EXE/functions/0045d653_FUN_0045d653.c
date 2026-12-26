
/* ==== FUN_0045d653 @ 0045d653 ==== 
 * signature: undefined __stdcall FUN_0045d653(int * param_1, undefined2 param_2, int param_3, short param_4, short param_5, char param_6)
 * body: 0045d653-0045d74b
 */

void FUN_0045d653(int *param_1,undefined2 param_2,int param_3,short param_4,short param_5,
                 char param_6)

{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  int local_8;
  
  piVar3 = param_1 + 2;
  if (((0x45a < (short)*piVar3) && ((undefined4 *)*param_1 != (undefined4 *)0x0)) &&
     (iVar1 = FUN_0045ce32((undefined4 *)*param_1,0x4c637478,param_3), iVar1 != -1)) {
    if ((param_6 == '\0') || (0x4ba < (short)*piVar3)) {
      DAT_0052e600 = FUN_004907b0(DAT_0052e602,*param_1,iVar1,&local_8,(short)*piVar3 < 0x4b1);
      if (DAT_0052e600 == 0) {
        FUN_00490848(DAT_0052e602,local_8,*(undefined4 *)(DAT_0052d490 + 0x76));
        param_1[1] = local_8;
        for (; param_4 <= param_5; param_4 = param_4 + 1) {
          uVar2 = FUN_00416183(param_2,param_4);
          piVar3 = (int *)FUN_0041701e(uVar2);
          if (((piVar3 != (int *)0x0) && (*(char *)((int)piVar3 + 0xe) != '\0')) &&
             ((int *)*piVar3 != (int *)0x0)) {
            iVar1 = *(int *)*piVar3;
            uVar2 = FUN_00490e8b(DAT_0052e602,local_8,*(int *)(iVar1 + 0x10));
            *(undefined4 *)(iVar1 + 4) = uVar2;
          }
        }
      }
    }
    else {
      FUN_004907d8(DAT_0052e602,*param_1,iVar1);
      FUN_0045d44c((undefined4 *)*param_1,0x4c637478,param_3);
    }
  }
  return;
}


