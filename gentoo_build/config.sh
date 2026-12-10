#!/usr/bin/env bash

# Download the gentoo build iso
read -p "Would you like to download gentoo iso? " user_in

if [[ $user_in == "y" ]]; then
  echo "Downloading Gentoo Minimal Install"
  curl https://distfiles.gentoo.org/releases/amd64/autobuilds/20261101T164556Z/install-amd64-minimal-20261101T164556Z.iso -o $HOME/Downloads/gentoo_amd64.iso
fi


echo "Creating Disk in $HOME/VM_Disks"
if [[ -f $HOME/VM_Disks/gentoo_build ]]; then
  echo "qcow2 disk was found!"
else
  if [[ ! -d $HOME/VM_Disks ]]; then
    mkdir $HOME/VM_Disks 
    qemu-img create -f qcow2 $HOME/VM_Disks/gentoo_build 40G
  else
    qemu-img create -f qcow2 $HOME/VM_Disks/gentoo_build 40G
  fi
fi

echo "Creating gentoo box"
qemu-system-x86_64 \
-enable-kvm \
-M q35 \
-smp 4,sockets=1,cores=4,threads=1 \
-cpu host,kvm=on \
-m 4096 \
-vga virtio \
-display sdl,gl=on \
-boot d \
-cdrom $HOME/Downloads/gentoo_amd64.iso \
-drive file=$HOME/VM_Disks/gentoo_build,index=0,media=disk,if=virtio,format=qcow2 &
