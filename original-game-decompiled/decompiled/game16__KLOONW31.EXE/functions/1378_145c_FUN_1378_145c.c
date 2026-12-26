
/* ==== FUN_1378_145c @ 1378:145c ==== 
 * signature: undefined __stdcall16far FUN_1378_145c(ulong * param_1, int param_2, long param_3, byte * param_4)
 * body: 1378:145c-1378:1546;1378:1548-1378:15ee
 */

void __stdcall16far FUN_1378_145c(ulong *param_1,int param_2,long param_3,byte *param_4)

{
  byte *pbVar1;
  int iVar2;
  undefined2 uVar3;
  undefined2 unaff_SS;
  undefined4 *puVar4;
  uint *puVar5;
  long local_18;
  long local_14;
  int local_10;
  int local_e;
  int local_c [2];
  undefined4 local_8;
  int local_4;
  
  if ((param_2 != 0 || param_1 != (ulong *)0x0) && (*param_1 != 0)) {
    local_4 = *(int *)((int)*param_1 + 0x42);
    if (local_4 == 0) {
      puVar4 = (undefined4 *)FUN_1090_053a(param_1,param_2);
      local_8._0_2_ = (byte *)((ulong)puVar4 >> 0x10);
      if ((byte *)local_8 == (byte *)0x0 && (undefined4 *)puVar4 == (undefined4 *)0x0) {
        FUN_1378_1244((long *)CONCAT22(unaff_SS,&local_18),(long *)CONCAT22(unaff_SS,&local_14),
                      (int *)CONCAT22(unaff_SS,&local_10),param_1,param_2,param_3,
                      (undefined2 *)param_4,1);
        FUN_1378_1244((long *)CONCAT22(unaff_SS,&local_18),(long *)CONCAT22(unaff_SS,&local_14),
                      (int *)CONCAT22(unaff_SS,&local_10),param_1,param_2,param_3,
                      (undefined2 *)param_4,0);
      }
      else {
        iVar2 = *(int *)((int)*param_1 + 0x20);
        puVar5 = FUN_1160_027c(iVar2,iVar2 >> 0xf,1,0,puVar4,(ulong *)CONCAT22(param_2,param_1));
        local_4 = (int)((ulong)puVar5 >> 0x10);
        local_8._2_2_ = (uint *)puVar5;
        FUN_1378_2aa2((ulong *)CONCAT22(param_2,param_1),(undefined4 *)puVar5,param_3,
                      (undefined2 *)param_4);
        FUN_1130_0c8e((long *)local_8._2_2_,local_4);
      }
    }
    else {
      local_8 = (byte *)FUN_1138_03fc((param_3 >> 1) + param_3 + 1);
      if (local_8 != (byte *)0x0) {
        iVar2 = FUN_1088_06d4(*(byte *)*(undefined4 *)&DAT_1628_0f7e & 1,(int)param_3,
                              (byte *)local_8,(int)((ulong)local_8 >> 0x10),(byte *)param_4,
                              (int)((ulong)param_4 >> 0x10));
        ((byte *)local_8)[iVar2] = 0;
        uVar3 = 0x1358;
        FUN_1358_0624((int *)CONCAT22(unaff_SS,&local_e),(int *)CONCAT22(unaff_SS,local_c));
        if (local_e != local_c[0]) {
          uVar3 = 0x1778;
          SENDMESSAGE(0x1358,local_c[0],local_c[0],1,0x401);
        }
        SENDMESSAGE(uVar3,local_8,0,0x412);
        pbVar1 = local_8;
        if (local_e != local_c[0]) {
          SENDMESSAGE(0x1778,local_c[0],local_e,1,0x401);
          pbVar1 = local_8;
        }
        local_8._2_2_ = (uint *)((ulong)pbVar1 >> 0x10);
        local_8._0_2_ = (byte *)pbVar1;
        FUN_1138_005a((int)(byte *)local_8,(int)local_8._2_2_);
        local_8 = pbVar1;
        FUN_1378_009c(1,param_1,param_2);
      }
    }
  }
  return;
}


