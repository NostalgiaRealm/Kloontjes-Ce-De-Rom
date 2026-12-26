
/* ==== FUN_10004ee0 @ 10004ee0 ==== 
 * signature: char * __cdecl FUN_10004ee0(int param_1)
 * body: 10004ee0-10004f85;10004f9d-1000502b
 */

char * __cdecl FUN_10004ee0(int param_1)

{
  int iVar1;
  char *_Dest;
  undefined4 *unaff_FS_OFFSET;
  char *local_18;
  size_t local_14;
  undefined4 local_10;
  code *pcStack_c;
  undefined4 local_8;
  
  local_10 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  pcStack_c = FUN_10004f86;
  *unaff_FS_OFFSET = &local_10;
  iVar1 = (**(code **)(**(int **)(param_1 + 0x24) + 0x2c))
                    (*(int **)(param_1 + 0x24),&stack0x00000008);
  if (iVar1 == 0) {
    iVar1 = (**(code **)(**(int **)(param_1 + 0x24) + 0x40))
                      (*(int **)(param_1 + 0x24),&stack0x00000008,&local_14);
    if (iVar1 == 0) {
      if (local_14 == 0) {
        _Dest = operator_new(1);
        if (_Dest == (char *)0x0) {
          _Dest = (char *)0x0;
        }
        else {
          *_Dest = '\0';
        }
        local_8 = 0xffffffff;
        (**(code **)(**(int **)(param_1 + 0x24) + 0x30))(*(int **)(param_1 + 0x24),&stack0x00000008)
        ;
      }
      else {
        _Dest = operator_new(local_14 + 1);
        if (_Dest == (char *)0x0) {
          (**(code **)(**(int **)(param_1 + 0x24) + 0x30))
                    (*(int **)(param_1 + 0x24),&stack0x00000008);
          _Dest = (char *)0x0;
        }
        else {
          iVar1 = (**(code **)(**(int **)(param_1 + 0x24) + 0x48))
                            (*(int **)(param_1 + 0x24),&stack0x00000008,&local_18);
          if (iVar1 == 0) {
            _strncpy(_Dest,local_18,local_14);
            _Dest[local_14] = '\0';
            (**(code **)(**(int **)(param_1 + 0x24) + 0x4c))
                      (*(int **)(param_1 + 0x24),&stack0x00000008);
            (**(code **)(**(int **)(param_1 + 0x24) + 0x30))
                      (*(int **)(param_1 + 0x24),&stack0x00000008);
          }
          else {
            (**(code **)(**(int **)(param_1 + 0x24) + 0x30))
                      (*(int **)(param_1 + 0x24),&stack0x00000008);
            _Dest = (char *)0x0;
          }
        }
      }
    }
    else {
      (**(code **)(**(int **)(param_1 + 0x24) + 0x30))(*(int **)(param_1 + 0x24),&stack0x00000008);
      _Dest = (char *)0x0;
    }
  }
  else {
    _Dest = (char *)0x0;
  }
  *unaff_FS_OFFSET = local_10;
  return _Dest;
}


