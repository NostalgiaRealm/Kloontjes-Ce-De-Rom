
/* ==== FUN_10009d70 @ 10009d70 ==== 
 * signature: undefined4 * __cdecl FUN_10009d70(undefined4 * param_1, uint param_2)
 * body: 10009d70-10009f31
 */

undefined4 * __cdecl FUN_10009d70(undefined4 *param_1,uint param_2)

{
  undefined4 *puVar1;
  byte *pbVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  undefined4 *puVar6;
  undefined4 *local_c;
  int *local_8;
  int local_4;
  
  if (param_1 == (undefined4 *)0x0) {
    puVar1 = _malloc(param_2);
    return puVar1;
  }
  if (param_2 == 0) {
    _free(param_1);
    return (undefined4 *)0x0;
  }
  if (param_2 < 0xffffffe1) {
    if (param_2 == 0) {
      param_2 = 0x10;
    }
    else {
      param_2 = param_2 + 0xf & 0xfffffff0;
    }
  }
  while( true ) {
    local_c = (undefined4 *)0x0;
    if (param_2 < 0xffffffe1) {
      __lock(9);
      pbVar2 = (byte *)___sbh_find_block((undefined *)param_1,&local_4,(uint *)&local_8);
      if (pbVar2 == (byte *)0x0) {
        FUN_10005950(9);
        local_c = HeapReAlloc(DAT_1000e4d4,0,param_1,param_2);
      }
      else {
        if (param_2 < DAT_1000d14c) {
          iVar3 = FUN_10008560(local_4,local_8,pbVar2,param_2 >> 4);
          if (iVar3 == 0) {
            local_c = (undefined4 *)___sbh_alloc_block(param_2 >> 4);
            if (local_c != (undefined4 *)0x0) {
              uVar5 = (uint)*pbVar2 << 4;
              if (param_2 <= (uint)*pbVar2 << 4) {
                uVar5 = param_2;
              }
              puVar1 = param_1;
              puVar6 = local_c;
              for (uVar4 = uVar5 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
                *puVar6 = *puVar1;
                puVar1 = puVar1 + 1;
                puVar6 = puVar6 + 1;
              }
              for (uVar5 = uVar5 & 3; uVar5 != 0; uVar5 = uVar5 - 1) {
                *(undefined1 *)puVar6 = *(undefined1 *)puVar1;
                puVar1 = (undefined4 *)((int)puVar1 + 1);
                puVar6 = (undefined4 *)((int)puVar6 + 1);
              }
              ___sbh_free_block(local_4,(int)local_8,(char *)pbVar2);
            }
          }
          else {
            local_c = param_1;
          }
        }
        if (local_c == (undefined4 *)0x0) {
          local_c = HeapAlloc(DAT_1000e4d4,0,param_2);
          if (local_c != (undefined4 *)0x0) {
            uVar5 = (uint)*pbVar2 << 4;
            if (param_2 <= (uint)*pbVar2 << 4) {
              uVar5 = param_2;
            }
            puVar1 = param_1;
            puVar6 = local_c;
            for (uVar4 = uVar5 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
              *puVar6 = *puVar1;
              puVar1 = puVar1 + 1;
              puVar6 = puVar6 + 1;
            }
            for (uVar5 = uVar5 & 3; uVar5 != 0; uVar5 = uVar5 - 1) {
              *(undefined1 *)puVar6 = *(undefined1 *)puVar1;
              puVar1 = (undefined4 *)((int)puVar1 + 1);
              puVar6 = (undefined4 *)((int)puVar6 + 1);
            }
            ___sbh_free_block(local_4,(int)local_8,(char *)pbVar2);
          }
        }
        FUN_10005950(9);
      }
    }
    if ((local_c != (undefined4 *)0x0) || (DAT_1000d1e8 == 0)) break;
    iVar3 = __callnewh(param_2);
    if (iVar3 == 0) {
      return (undefined4 *)0x0;
    }
  }
  return local_c;
}


