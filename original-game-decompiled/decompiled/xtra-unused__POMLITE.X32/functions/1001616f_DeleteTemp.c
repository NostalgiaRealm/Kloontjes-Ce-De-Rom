
/* ==== CHandleMap::DeleteTemp @ 1001616f ==== 
 * signature: void __thiscall DeleteTemp(CHandleMap * this)
 * body: 1001616f-100161d5
 * note: Library Function - Single Match  public: void __thiscall CHandleMap::DeleteTemp(void)  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    public: void __thiscall CHandleMap::DeleteTemp(void)
   
   Library: Visual Studio 1998 Release */

void __thiscall CHandleMap::DeleteTemp(CHandleMap *this)

{
  int iVar1;
  int local_10;
  int local_c;
  int *local_8;
  
  local_c = (*(int *)(this + 0x28) == 0) - 1;
  if (local_c != 0) {
    do {
      FUN_100128f8(this + 0x1c,&local_c,&local_10,(int *)&local_8);
      iVar1 = *(int *)(this + 0x3c);
      *(undefined4 *)(iVar1 + (int)local_8) = 0;
      if (*(int *)(this + 0x40) == 2) {
        ((undefined4 *)(iVar1 + (int)local_8))[1] = 0;
      }
      if (local_8 != (int *)0x0) {
        (**(code **)(*local_8 + 4))(1);
      }
    } while (local_c != 0);
  }
  FUN_100126e6((int)(this + 0x1c));
  return;
}


