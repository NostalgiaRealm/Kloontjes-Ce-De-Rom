
/* ==== FUN_10001ec0 @ 10001ec0 ==== 
 * signature: undefined4 __fastcall FUN_10001ec0(undefined4 * param_1)
 * body: 10001ec0-100020d9
 */

undefined4 __fastcall FUN_10001ec0(undefined4 *param_1)

{
  undefined4 uVar1;
  int iVar2;
  undefined2 local_30 [2];
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  int *local_14;
  int *local_10;
  undefined4 *local_c;
  undefined2 local_6;
  
  if (*(char *)(param_1 + 0x7d) == '\0') {
    local_c = param_1;
    iVar2 = (**(code **)(*(int *)param_1[5] + 0xc))
                      ((int *)param_1[5],&DAT_1000d240,&DAT_1000d2e0,&local_10);
    if (iVar2 == 0) {
      iVar2 = (**(code **)(*(int *)local_c[5] + 0xc))
                        ((int *)local_c[5],&DAT_1000d240,&DAT_1000d2a0,&local_14);
      if (iVar2 == 0) {
        local_c[0x281] = 0;
        iVar2 = (**(code **)(*local_14 + 0xc))(local_14,s_kMoaCfFormat_GIF_1000f09c,&local_6);
        if (iVar2 == 0) {
          local_30[0] = local_6;
          local_2c = 0;
          local_28 = 1;
          local_24 = 0xffffffff;
          local_20 = 2;
          iVar2 = (**(code **)(*local_10 + 0x24))(local_10,local_c[0x7c],local_30,local_c + 0x281);
          if (iVar2 == 0) {
            iVar2 = (**(code **)(*(int *)local_c[0x281] + 0xc))((int *)local_c[0x281],0,2);
            if (iVar2 == 0) {
              *(undefined4 *)(local_c[0x7b] + 0x10) = local_c[0x281];
              (**(code **)(*local_10 + 8))();
              (**(code **)(*local_14 + 8))();
              *(code **)*local_c = FUN_10001d87;
              iVar2 = __setjmp3((undefined4 *)&DAT_100101d0,0,(int)local_14,local_10);
              if (iVar2 == 0) {
                (**(code **)local_c[0x7b])(local_c,(undefined4 *)local_c[0x7b]);
                uVar1 = 0;
                *(code **)*local_c = FUN_10001dae;
                *(undefined1 *)(local_c + 0x7d) = 1;
              }
              else {
                *(code **)*local_c = FUN_10001dae;
                (**(code **)(*(int *)local_c[0x281] + 0x10))((int *)local_c[0x281]);
                (**(code **)(*(int *)local_c[0x281] + 8))((int *)local_c[0x281]);
                uVar1 = 0x800412c3;
                local_c[0x281] = 0;
              }
            }
            else {
              (**(code **)(*(int *)local_c[0x281] + 8))((int *)local_c[0x281]);
              local_c[0x281] = 0;
              (**(code **)(*local_14 + 8))(local_14);
              (**(code **)(*local_10 + 8))(local_10);
              uVar1 = 0x80040001;
            }
          }
          else {
            (**(code **)(*local_14 + 8))(local_14);
            (**(code **)(*local_10 + 8))(local_10);
            uVar1 = 0x80040001;
          }
        }
        else {
          (**(code **)(*local_14 + 8))(local_14);
          (**(code **)(*local_10 + 8))(local_10);
          uVar1 = 0x80040001;
        }
      }
      else {
        (**(code **)(*local_10 + 8))(local_10);
        uVar1 = 0x80040001;
      }
    }
    else {
      uVar1 = 0x80040001;
    }
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}


