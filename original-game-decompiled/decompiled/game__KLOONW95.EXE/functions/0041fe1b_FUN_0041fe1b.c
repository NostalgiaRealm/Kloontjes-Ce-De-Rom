
/* ==== FUN_0041fe1b @ 0041fe1b ==== 
 * signature: undefined4 __stdcall FUN_0041fe1b(undefined4 * param_1, undefined4 param_2)
 * body: 0041fe1b-0041ff22
 */

undefined4 FUN_0041fe1b(undefined4 *param_1,undefined4 param_2)

{
  bool bVar1;
  char cVar2;
  ushort uVar3;
  undefined2 uVar4;
  int iVar5;
  int iVar6;
  undefined2 extraout_var_01;
  uint uVar7;
  uint3 extraout_var;
  undefined2 extraout_var_02;
  uint3 extraout_var_00;
  undefined4 extraout_ECX;
  undefined4 extraout_EDX;
  int iVar8;
  int local_10;
  uint local_c;
  short *local_8;
  
  iVar5 = FUN_0041708d(param_2);
  iVar6 = 0;
  if (iVar5 != 0) {
    iVar8 = (int)(short)param_2;
    local_c = (int)param_2._2_2_ | iVar8 << 0x10;
    iVar6 = FUN_004eb950((int *)*param_1,local_c);
    if (iVar6 == 0) {
      uVar3 = FUN_004eb83a((uint *)*param_1,local_c);
      iVar6 = CONCAT22(extraout_var_01,uVar3);
      if (param_1[1] != 0) {
        iVar6 = FUN_00417704(param_2,0x18,0,0);
        param_1[2] = param_1[2] + iVar6;
        iVar6 = FUN_004171cf(iVar5,1);
        if ((iVar6 != 0) && ((*(byte *)(iVar5 + 0xf) & 0x20) != 0)) {
          local_8 = (short *)(iVar5 + 0x1e);
          uVar7 = FUN_004ac8cb(extraout_ECX,extraout_EDX,(int)local_8,1);
          FUN_004ac8ab(local_8,(ushort)uVar7);
        }
        bVar1 = FUN_004bee15(param_1[2]);
        if (!bVar1) {
          return (uint)extraout_var << 8;
        }
        local_8 = (short *)FUN_0041427a(iVar5,(short)param_2);
        FUN_00422619((int *)param_1[1],iVar8,(int)local_8,&local_10);
        uVar4 = FUN_004226d2((uint *)param_1[1],local_10,local_c,iVar8,local_8);
        iVar6 = CONCAT22(extraout_var_02,uVar4);
        if (*(char *)(iVar5 + 0xe) == '\x02') {
          if (*(uint **)(iVar5 + 0x14) == (uint *)0x0) {
            *(undefined2 *)(param_1 + 3) = 1;
            iVar6 = 0;
          }
          else {
            cVar2 = FUN_0041fd90(param_1,*(uint **)(iVar5 + 0x14),(short)param_2);
            iVar6 = CONCAT31(extraout_var_00,cVar2);
            if (cVar2 == '\0') {
              return (uint)extraout_var_00 << 8;
            }
          }
        }
        if (*(char *)(iVar5 + 0xe) == '\n') {
          *(undefined2 *)((int)param_1 + 0xe) = 1;
        }
      }
    }
  }
  return CONCAT31((int3)((uint)iVar6 >> 8),1);
}


