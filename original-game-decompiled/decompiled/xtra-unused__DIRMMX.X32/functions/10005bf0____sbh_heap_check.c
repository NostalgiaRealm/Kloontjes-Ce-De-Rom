
/* ==== ___sbh_heap_check @ 10005bf0 ==== 
 * signature: uint __stdcall ___sbh_heap_check(void)
 * body: 10005bf0-10005dc5
 * note: Library Function - Single Match  ___sbh_heap_check  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    ___sbh_heap_check
   
   Library: Visual Studio 1998 Release */

uint ___sbh_heap_check(void)

{
  int iVar1;
  byte bVar2;
  int iVar3;
  undefined4 *puVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  undefined **local_20;
  undefined *local_1c;
  int local_18;
  uint local_c;
  int local_8;
  
  local_8 = 0;
  local_20 = &PTR_LOOP_1000b270;
  do {
    if (local_20 == (undefined **)PTR_LOOP_1000ba84) {
      local_8 = local_8 + 1;
    }
    puVar4 = (undefined4 *)local_20[0x204];
    if (puVar4 != (undefined4 *)0x0) {
      local_1c = (undefined *)0x0;
      local_18 = 0;
      do {
        if (*(byte *)((int)local_20 + (int)(local_1c + 0x10)) == 0xff) {
          if ((local_18 == 0) && (local_20[3] != local_1c)) {
            return 0xffffffff;
          }
          local_18 = local_18 + 1;
        }
        else {
          if (puVar4 + 0x3e <= (char *)*puVar4) {
            return 0xfffffffe;
          }
          if (*(char *)(puVar4 + 0x3e) != -1) {
            return 0xfffffffd;
          }
          iVar7 = 0;
          iVar6 = 0;
          iVar5 = 0;
          local_c = 0;
          do {
            if ((int)puVar4 + (iVar7 - (int)*puVar4) == -8) {
              iVar6 = iVar6 + 1;
            }
            bVar2 = *(byte *)(iVar7 + 8 + (int)puVar4);
            if (bVar2 == 0) {
              iVar5 = iVar5 + 1;
              iVar7 = iVar7 + 1;
              local_c = local_c + 1;
            }
            else {
              if ((int)(uint)*(byte *)((int)local_20 + (int)(local_1c + 0x410)) <= iVar5) {
                return 0xfffffffc;
              }
              if (iVar6 == 1) {
                if (iVar5 < (int)puVar4[1]) {
                  return 0xfffffffb;
                }
                iVar6 = 2;
              }
              iVar5 = 0;
              iVar8 = iVar7 + (uint)bVar2;
              iVar3 = iVar7;
              while (iVar7 = iVar3 + 1, iVar7 < iVar8) {
                iVar1 = iVar3 + 9;
                iVar3 = iVar7;
                if (*(char *)(iVar1 + (int)puVar4) != '\0') {
                  return 0xfffffffa;
                }
              }
            }
          } while (iVar7 < 0xf0);
          if (*(byte *)((int)local_20 + (int)(local_1c + 0x10)) != local_c) {
            return 0xfffffff9;
          }
          if (iVar6 == 0) {
            return 0xfffffff8;
          }
        }
        puVar4 = puVar4 + 0x400;
        local_1c = local_1c + 1;
      } while ((int)local_1c < 0x400);
    }
    local_20 = (undefined **)*local_20;
    if (local_20 == &PTR_LOOP_1000b270) {
      return -(uint)(local_8 == 0) & 0xfffffff7;
    }
  } while( true );
}


