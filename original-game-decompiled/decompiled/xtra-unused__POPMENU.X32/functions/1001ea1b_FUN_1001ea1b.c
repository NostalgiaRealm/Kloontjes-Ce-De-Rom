
/* ==== FUN_1001ea1b @ 1001ea1b ==== 
 * signature: undefined4 __cdecl FUN_1001ea1b(byte * param_1)
 * body: 1001ea1b-1001eb96
 */

undefined4 __cdecl FUN_1001ea1b(byte *param_1)

{
  int iVar1;
  undefined4 local_8;
  
  iVar1 = FUN_10016b00(param_1,(byte *)s_systemMac_10040be0,0);
  if (iVar1 == 0) {
    iVar1 = FUN_10016b00(param_1,(byte *)s_systemWin_10040bec,0);
    if (iVar1 == 0) {
      iVar1 = FUN_10016b00(param_1,(byte *)s_systemWinDir4_10040bf8,0);
      if (iVar1 == 0) {
        iVar1 = FUN_10016b00(param_1,(byte *)s_Rainbow_10040c08,0);
        if (iVar1 == 0) {
          iVar1 = FUN_10016b00(param_1,(byte *)s_Grayscale_10040c10,0);
          if (iVar1 == 0) {
            iVar1 = FUN_10016b00(param_1,(byte *)s_Pastels_10040c1c,0);
            if (iVar1 == 0) {
              iVar1 = FUN_10016b00(param_1,(byte *)s_Vivid_10040c24,0);
              if (iVar1 == 0) {
                iVar1 = FUN_10016b00(param_1,&DAT_10040c2c,0);
                if (iVar1 == 0) {
                  iVar1 = FUN_10016b00(param_1,(byte *)s_Metallic_10040c34,0);
                  if (iVar1 == 0) {
                    local_8 = 0;
                  }
                  else {
                    local_8 = 1;
                  }
                }
                else {
                  local_8 = 1;
                }
              }
              else {
                local_8 = 1;
              }
            }
            else {
              local_8 = 1;
            }
          }
          else {
            local_8 = 1;
          }
        }
        else {
          local_8 = 1;
        }
      }
      else {
        local_8 = 1;
      }
    }
    else {
      local_8 = 1;
    }
  }
  else {
    local_8 = 1;
  }
  return local_8;
}


