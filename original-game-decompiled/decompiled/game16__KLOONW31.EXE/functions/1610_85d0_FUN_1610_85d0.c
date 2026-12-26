
/* ==== FUN_1610_85d0 @ 1610:85d0 ==== 
 * signature: undefined2 __stdcall16far FUN_1610_85d0(undefined2 * param_1, long * param_2, undefined4 * param_3, int param_4)
 * body: 1610:85d0-1610:85e6;1610:85e8-1610:8604;1610:8606-1610:8698;1610:869a-1610:86a1
 */

undefined2 __stdcall16far
FUN_1610_85d0(undefined2 *param_1,long *param_2,undefined4 *param_3,int param_4)

{
  uint uVar1;
  byte *pbVar2;
  int iVar3;
  undefined2 uVar4;
  undefined2 unaff_SS;
  long lVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 *puVar8;
  uint *local_a;
  long local_6;
  
  if (param_4 != 0 || param_3 != (undefined4 *)0x0) {
    uVar1 = FUN_1610_81ec(param_1,param_2,param_3,param_4);
    if ((char)uVar1 != '\0') {
      return 0xfffe;
    }
    local_a = FUN_1120_066a(0,0,0,0x18);
    if ((int)((ulong)local_a >> 0x10) != 0 || (uint *)local_a != (uint *)0x0) {
      FUN_1120_0a98(0x10,(undefined2 *)
                         CONCAT22((int)((ulong)*(undefined4 *)local_a >> 0x10),
                                  (undefined2 *)((int)*(undefined4 *)local_a + 8)),param_1);
      *(undefined4 *)((int)*(undefined4 *)local_a + 4) = 0;
      lVar5 = FUN_1170_01d4((uint **)CONCAT22(unaff_SS,&local_a),param_3,param_4);
      uVar4 = (undefined2)((ulong)lVar5 >> 0x10);
      if (lVar5 != -1) {
        uVar7 = 6;
        uVar6 = 5;
        local_6 = lVar5;
        puVar8 = param_3;
        iVar3 = param_4;
        pbVar2 = (byte *)FUN_1180_0cf0((long *)param_2,(uint)((ulong)param_2 >> 0x10));
        iVar3 = FUN_1610_86a2((byte *)CONCAT22(uVar4,pbVar2),(int)uVar6,(int)((ulong)uVar6 >> 0x10),
                              (int)uVar7,(int)((ulong)uVar7 >> 0x10),lVar5,puVar8,iVar3);
        if (iVar3 == 0) {
          return (undefined2)local_6;
        }
        FUN_10c8_0122(local_6,param_3,param_4);
      }
    }
  }
  return 0xffff;
}


