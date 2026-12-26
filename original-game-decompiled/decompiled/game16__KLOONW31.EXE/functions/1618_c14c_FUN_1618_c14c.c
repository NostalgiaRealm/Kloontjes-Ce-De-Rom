
/* ==== FUN_1618_c14c @ 1618:c14c ==== 
 * signature: int __cdecl16far FUN_1618_c14c(int param_1, int param_2)
 * body: 1618:c14c-1618:c18c;1618:c18e-1618:c274;1618:c276-1618:c2d9
 */

int __cdecl16far FUN_1618_c14c(int param_1,int param_2)

{
  byte *pbVar1;
  undefined2 *puVar2;
  int iVar3;
  undefined4 *puVar4;
  int iVar5;
  byte *pbVar6;
  int unaff_SS;
  long lVar7;
  byte local_128 [260];
  undefined4 *local_24;
  int local_22;
  undefined4 *local_1c;
  int local_1a;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 *local_c;
  int local_a;
  uint local_8;
  undefined4 *local_6;
  int local_4;
  
  iVar5 = param_2;
  FUN_1588_07f0((undefined4 *)CONCAT22(param_2,(undefined4 *)(param_1 + 0x18)));
  iVar3 = FUN_1588_077c((undefined2 *)CONCAT22(param_2,(undefined4 *)(param_1 + 0x18)));
  if (iVar5 != 0 || iVar3 != 0) {
    return iVar3;
  }
  puVar4 = (undefined4 *)*(int *)(param_1 + 0x14);
  local_14._2_2_ = *(int *)(param_1 + 0x16);
  if ((local_14._2_2_ != 0 || puVar4 != (undefined4 *)0x0) &&
     (puVar2 = (undefined2 *)((int)*puVar4 + 0x20), local_4 = iVar5,
     lVar7 = (*(code *)*puVar2)((uint *)&UINT_1628_1588,puVar4,local_14._2_2_,&local_24), lVar7 == 0
     )) {
    local_14 = (undefined4 *)CONCAT22(local_14._2_2_,puVar4);
    do {
      local_c = local_24;
      local_a = local_22;
      iVar5 = local_22;
      puVar4 = (undefined4 *)
               FUN_1618_ac82(param_1,param_2,(undefined4 *)CONCAT22(local_22,local_24));
      local_10 = (undefined4 *)CONCAT22(iVar5,(undefined4 *)local_10);
      if ((iVar5 != 0 || puVar4 != (undefined4 *)0x0) &&
         (puVar2 = (undefined2 *)((int)*puVar4 + 0x20),
         lVar7 = (*(code *)*puVar2)((uint *)&UINT_1628_1588,puVar4,iVar5,&local_1c), lVar7 == 0)) {
        local_10 = (undefined4 *)CONCAT22(local_10._2_2_,puVar4);
        do {
          local_6 = local_1c;
          local_4 = local_1a;
          iVar5 = local_1a;
          iVar3 = FUN_1618_c3c8(param_1,param_2,local_c,local_a,local_1c,local_1a,
                                (char *)CONCAT22(unaff_SS,local_128),0x104,0);
          if (iVar5 == 0 && iVar3 == 0) {
            if (unaff_SS == 0 && &stack0x0000 == (undefined1 *)0x128) {
              local_8 = 0;
            }
            else {
              pbVar6 = local_128;
              local_8 = 0xffff;
              do {
                if (local_8 == 0) break;
                local_8 = local_8 - 1;
                pbVar1 = pbVar6;
                pbVar6 = pbVar6 + 1;
              } while (*pbVar1 != 0);
              local_8 = ~local_8;
            }
            FUN_1618_c13c(local_128);
          }
          else {
            local_8 = 0;
          }
          FUN_1588_09ee((undefined4 *)*(undefined2 *)(param_1 + 0x18),
                        *(undefined2 *)(param_1 + 0x1a),local_128,unaff_SS,local_8,(int)local_6,
                        local_4);
          puVar2 = (undefined2 *)((int)*local_10 + 0x24);
          lVar7 = (*(code *)*puVar2)((uint *)&UINT_1628_1588,(undefined4 *)local_10,
                                     (int)((ulong)local_10 >> 0x10),&local_1c);
        } while (lVar7 == 0);
      }
      puVar2 = (undefined2 *)((int)*local_14 + 0x24);
      lVar7 = (*(code *)*puVar2)((uint *)&UINT_1628_1588,(undefined4 *)local_14,
                                 (int)((ulong)local_14 >> 0x10),&local_24);
    } while (lVar7 == 0);
  }
  return 0;
}


