
/* ==== FUN_1001718a @ 1001718a ==== 
 * signature: uint __cdecl FUN_1001718a(int * param_1, int param_2)
 * body: 1001718a-100175a4
 */

uint __cdecl FUN_1001718a(int *param_1,int param_2)

{
  undefined4 *puVar1;
  uint uVar2;
  int iVar3;
  uint local_14;
  uint local_10;
  
  if ((((param_1 == (int *)0x0) || (param_1[7] == 0)) || (4 < param_2)) || (param_2 < 0)) {
    uVar2 = 0xfffffffe;
  }
  else {
    puVar1 = (undefined4 *)param_1[7];
    if (((param_1[3] == 0) || ((*param_1 == 0 && (param_1[1] != 0)))) ||
       ((puVar1[1] == 0x29a && (param_2 != 4)))) {
      param_1[6] = (int)PTR_s_stream_error_100305d8;
      uVar2 = 0xfffffffe;
    }
    else if (param_1[4] == 0) {
      param_1[6] = (int)PTR_s_buffer_error_100305e4;
      uVar2 = 0xfffffffb;
    }
    else {
      *puVar1 = param_1;
      iVar3 = puVar1[7];
      puVar1[7] = param_2;
      if (puVar1[1] == 0x2a) {
        local_14 = puVar1[0x1e] + -1 >> 1;
        if (3 < local_14) {
          local_14 = 3;
        }
        local_10 = ((puVar1[9] + -8) * 0x10 + 8) * 0x100 | local_14 << 6;
        if (puVar1[0x18] != 0) {
          local_10 = local_10 | 0x20;
        }
        puVar1[1] = 0x71;
        FUN_1001708f((int)puVar1,local_10 + (0x1f - local_10 % 0x1f));
        if (puVar1[0x18] != 0) {
          FUN_1001708f((int)puVar1,(uint)param_1[0xc] >> 0x10);
          FUN_1001708f((int)puVar1,param_1[0xc] & 0xffff);
        }
        param_1[0xc] = 1;
      }
      if (puVar1[4] == 0) {
        if (((param_1[1] == 0) && (param_2 <= iVar3)) && (param_2 != 4)) {
          param_1[6] = (int)PTR_s_buffer_error_100305e4;
          return 0xfffffffb;
        }
      }
      else {
        FUN_100170ca((int)param_1);
        if (param_1[4] == 0) {
          puVar1[7] = 0xffffffff;
          return 0;
        }
      }
      if ((puVar1[1] == 0x29a) && (param_1[1] != 0)) {
        param_1[6] = (int)PTR_s_buffer_error_100305e4;
        uVar2 = 0xfffffffb;
      }
      else {
        if (((param_1[1] != 0) || (puVar1[0x1a] != 0)) || ((param_2 != 0 && (puVar1[1] != 0x29a))))
        {
          iVar3 = (*(code *)(&PTR_FUN_10030408)[puVar1[0x1e] * 3])(puVar1,param_2);
          if ((iVar3 == 2) || (iVar3 == 3)) {
            puVar1[1] = 0x29a;
          }
          if ((iVar3 == 0) || (iVar3 == 2)) {
            if (param_1[4] == 0) {
              puVar1[7] = 0xffffffff;
            }
            return 0;
          }
          if (iVar3 == 1) {
            if (param_2 == 1) {
              FUN_1001c708((int)puVar1);
            }
            else {
              FUN_1001c5b2((int)puVar1,(undefined1 *)0x0,0,0);
              if (param_2 == 3) {
                *(undefined2 *)(puVar1[0xe] + -2 + puVar1[0x10] * 2) = 0;
                _memset((void *)puVar1[0xe],0,puVar1[0x10] * 2 - 2);
              }
            }
            FUN_100170ca((int)param_1);
            if (param_1[4] == 0) {
              puVar1[7] = 0xffffffff;
              return 0;
            }
          }
        }
        if (param_2 == 4) {
          if (puVar1[5] == 0) {
            FUN_1001708f((int)puVar1,(uint)param_1[0xc] >> 0x10);
            FUN_1001708f((int)puVar1,param_1[0xc] & 0xffff);
            FUN_100170ca((int)param_1);
            puVar1[5] = 0xffffffff;
            uVar2 = (uint)(puVar1[4] == 0);
          }
          else {
            uVar2 = 1;
          }
        }
        else {
          uVar2 = 0;
        }
      }
    }
  }
  return uVar2;
}


