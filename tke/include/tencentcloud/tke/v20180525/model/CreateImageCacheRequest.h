/*
 * Copyright (c) 2017-2025 Tencent. All Rights Reserved.
 *
 * Licensed under the Apache License, Version 2.0 (the "License");
 * you may not use this file except in compliance with the License.
 * You may obtain a copy of the License at
 *
 *    http://www.apache.org/licenses/LICENSE-2.0
 *
 * Unless required by applicable law or agreed to in writing, software
 * distributed under the License is distributed on an "AS IS" BASIS,
 * WITHOUT WARRANTIES OR CONDITIONS OF ANY KIND, either express or implied.
 * See the License for the specific language governing permissions and
 * limitations under the License.
 */

#ifndef TENCENTCLOUD_TKE_V20180525_MODEL_CREATEIMAGECACHEREQUEST_H_
#define TENCENTCLOUD_TKE_V20180525_MODEL_CREATEIMAGECACHEREQUEST_H_

#include <string>
#include <vector>
#include <map>
#include <tencentcloud/core/AbstractModel.h>
#include <tencentcloud/tke/v20180525/model/ImageRegistryCredential.h>
#include <tencentcloud/tke/v20180525/model/EipAttribute.h>
#include <tencentcloud/tke/v20180525/model/Tag.h>
#include <tencentcloud/tke/v20180525/model/ImageCacheSizeRange.h>


namespace TencentCloud
{
    namespace Tke
    {
        namespace V20180525
        {
            namespace Model
            {
                /**
                * CreateImageCache请求参数结构体
                */
                class CreateImageCacheRequest : public AbstractModel
                {
                public:
                    CreateImageCacheRequest();
                    ~CreateImageCacheRequest() = default;
                    std::string ToJsonString() const;


                    /**
                     * 获取<p>用于制作镜像缓存的容器镜像列表</p>
                     * @return Images <p>用于制作镜像缓存的容器镜像列表</p>
                     * 
                     */
                    std::vector<std::string> GetImages() const;

                    /**
                     * 设置<p>用于制作镜像缓存的容器镜像列表</p>
                     * @param _images <p>用于制作镜像缓存的容器镜像列表</p>
                     * 
                     */
                    void SetImages(const std::vector<std::string>& _images);

                    /**
                     * 判断参数 Images 是否已赋值
                     * @return Images 是否已赋值
                     * 
                     */
                    bool ImagesHasBeenSet() const;

                    /**
                     * 获取<p>实例所属子网 ID</p>
                     * @return SubnetId <p>实例所属子网 ID</p>
                     * 
                     */
                    std::string GetSubnetId() const;

                    /**
                     * 设置<p>实例所属子网 ID</p>
                     * @param _subnetId <p>实例所属子网 ID</p>
                     * 
                     */
                    void SetSubnetId(const std::string& _subnetId);

                    /**
                     * 判断参数 SubnetId 是否已赋值
                     * @return SubnetId 是否已赋值
                     * 
                     */
                    bool SubnetIdHasBeenSet() const;

                    /**
                     * 获取<p>实例所属 VPC ID</p>
                     * @return VpcId <p>实例所属 VPC ID</p>
                     * 
                     */
                    std::string GetVpcId() const;

                    /**
                     * 设置<p>实例所属 VPC ID</p>
                     * @param _vpcId <p>实例所属 VPC ID</p>
                     * 
                     */
                    void SetVpcId(const std::string& _vpcId);

                    /**
                     * 判断参数 VpcId 是否已赋值
                     * @return VpcId 是否已赋值
                     * 
                     */
                    bool VpcIdHasBeenSet() const;

                    /**
                     * 获取<p>镜像缓存名称</p>
                     * @return ImageCacheName <p>镜像缓存名称</p>
                     * 
                     */
                    std::string GetImageCacheName() const;

                    /**
                     * 设置<p>镜像缓存名称</p>
                     * @param _imageCacheName <p>镜像缓存名称</p>
                     * 
                     */
                    void SetImageCacheName(const std::string& _imageCacheName);

                    /**
                     * 判断参数 ImageCacheName 是否已赋值
                     * @return ImageCacheName 是否已赋值
                     * 
                     */
                    bool ImageCacheNameHasBeenSet() const;

                    /**
                     * 获取<p>安全组 ID</p>
                     * @return SecurityGroupIds <p>安全组 ID</p>
                     * 
                     */
                    std::vector<std::string> GetSecurityGroupIds() const;

                    /**
                     * 设置<p>安全组 ID</p>
                     * @param _securityGroupIds <p>安全组 ID</p>
                     * 
                     */
                    void SetSecurityGroupIds(const std::vector<std::string>& _securityGroupIds);

                    /**
                     * 判断参数 SecurityGroupIds 是否已赋值
                     * @return SecurityGroupIds 是否已赋值
                     * 
                     */
                    bool SecurityGroupIdsHasBeenSet() const;

                    /**
                     * 获取<p>镜像仓库凭证数组</p>
                     * @return ImageRegistryCredentials <p>镜像仓库凭证数组</p>
                     * 
                     */
                    std::vector<ImageRegistryCredential> GetImageRegistryCredentials() const;

                    /**
                     * 设置<p>镜像仓库凭证数组</p>
                     * @param _imageRegistryCredentials <p>镜像仓库凭证数组</p>
                     * 
                     */
                    void SetImageRegistryCredentials(const std::vector<ImageRegistryCredential>& _imageRegistryCredentials);

                    /**
                     * 判断参数 ImageRegistryCredentials 是否已赋值
                     * @return ImageRegistryCredentials 是否已赋值
                     * 
                     */
                    bool ImageRegistryCredentialsHasBeenSet() const;

                    /**
                     * 获取<p>用来绑定容器实例的已有EIP</p>
                     * @return ExistedEipId <p>用来绑定容器实例的已有EIP</p>
                     * 
                     */
                    std::string GetExistedEipId() const;

                    /**
                     * 设置<p>用来绑定容器实例的已有EIP</p>
                     * @param _existedEipId <p>用来绑定容器实例的已有EIP</p>
                     * 
                     */
                    void SetExistedEipId(const std::string& _existedEipId);

                    /**
                     * 判断参数 ExistedEipId 是否已赋值
                     * @return ExistedEipId 是否已赋值
                     * 
                     */
                    bool ExistedEipIdHasBeenSet() const;

                    /**
                     * 获取<p>是否为容器实例自动创建EIP，默认为false。若传true，则此参数和ExistedEipIds互斥</p>
                     * @return AutoCreateEip <p>是否为容器实例自动创建EIP，默认为false。若传true，则此参数和ExistedEipIds互斥</p>
                     * 
                     */
                    bool GetAutoCreateEip() const;

                    /**
                     * 设置<p>是否为容器实例自动创建EIP，默认为false。若传true，则此参数和ExistedEipIds互斥</p>
                     * @param _autoCreateEip <p>是否为容器实例自动创建EIP，默认为false。若传true，则此参数和ExistedEipIds互斥</p>
                     * 
                     */
                    void SetAutoCreateEip(const bool& _autoCreateEip);

                    /**
                     * 判断参数 AutoCreateEip 是否已赋值
                     * @return AutoCreateEip 是否已赋值
                     * 
                     */
                    bool AutoCreateEipHasBeenSet() const;

                    /**
                     * 获取<p>自动创建EIP的可选参数。若传此参数，则会自动创建EIP。<br>另外此参数和ExistedEipIds互斥</p>
                     * @return AutoCreateEipAttribute <p>自动创建EIP的可选参数。若传此参数，则会自动创建EIP。<br>另外此参数和ExistedEipIds互斥</p>
                     * 
                     */
                    EipAttribute GetAutoCreateEipAttribute() const;

                    /**
                     * 设置<p>自动创建EIP的可选参数。若传此参数，则会自动创建EIP。<br>另外此参数和ExistedEipIds互斥</p>
                     * @param _autoCreateEipAttribute <p>自动创建EIP的可选参数。若传此参数，则会自动创建EIP。<br>另外此参数和ExistedEipIds互斥</p>
                     * 
                     */
                    void SetAutoCreateEipAttribute(const EipAttribute& _autoCreateEipAttribute);

                    /**
                     * 判断参数 AutoCreateEipAttribute 是否已赋值
                     * @return AutoCreateEipAttribute 是否已赋值
                     * 
                     */
                    bool AutoCreateEipAttributeHasBeenSet() const;

                    /**
                     * 获取<p>镜像缓存的大小。默认为20 GiB。取值范围参考<a href="https://cloud.tencent.com/document/product/362/2353">云硬盘类型</a>中的高性能云盘类型的大小限制。</p>
                     * @return ImageCacheSize <p>镜像缓存的大小。默认为20 GiB。取值范围参考<a href="https://cloud.tencent.com/document/product/362/2353">云硬盘类型</a>中的高性能云盘类型的大小限制。</p>
                     * 
                     */
                    uint64_t GetImageCacheSize() const;

                    /**
                     * 设置<p>镜像缓存的大小。默认为20 GiB。取值范围参考<a href="https://cloud.tencent.com/document/product/362/2353">云硬盘类型</a>中的高性能云盘类型的大小限制。</p>
                     * @param _imageCacheSize <p>镜像缓存的大小。默认为20 GiB。取值范围参考<a href="https://cloud.tencent.com/document/product/362/2353">云硬盘类型</a>中的高性能云盘类型的大小限制。</p>
                     * 
                     */
                    void SetImageCacheSize(const uint64_t& _imageCacheSize);

                    /**
                     * 判断参数 ImageCacheSize 是否已赋值
                     * @return ImageCacheSize 是否已赋值
                     * 
                     */
                    bool ImageCacheSizeHasBeenSet() const;

                    /**
                     * 获取<p>镜像缓存保留时间天数，过期将会自动清理，默认为0，永不过期。</p>
                     * @return RetentionDays <p>镜像缓存保留时间天数，过期将会自动清理，默认为0，永不过期。</p>
                     * 
                     */
                    uint64_t GetRetentionDays() const;

                    /**
                     * 设置<p>镜像缓存保留时间天数，过期将会自动清理，默认为0，永不过期。</p>
                     * @param _retentionDays <p>镜像缓存保留时间天数，过期将会自动清理，默认为0，永不过期。</p>
                     * 
                     */
                    void SetRetentionDays(const uint64_t& _retentionDays);

                    /**
                     * 判断参数 RetentionDays 是否已赋值
                     * @return RetentionDays 是否已赋值
                     * 
                     */
                    bool RetentionDaysHasBeenSet() const;

                    /**
                     * 获取<p>指定拉取镜像仓库的镜像时不校验证书。如[&quot;harbor.example.com&quot;]。</p>
                     * @return RegistrySkipVerifyList <p>指定拉取镜像仓库的镜像时不校验证书。如[&quot;harbor.example.com&quot;]。</p>
                     * 
                     */
                    std::vector<std::string> GetRegistrySkipVerifyList() const;

                    /**
                     * 设置<p>指定拉取镜像仓库的镜像时不校验证书。如[&quot;harbor.example.com&quot;]。</p>
                     * @param _registrySkipVerifyList <p>指定拉取镜像仓库的镜像时不校验证书。如[&quot;harbor.example.com&quot;]。</p>
                     * 
                     */
                    void SetRegistrySkipVerifyList(const std::vector<std::string>& _registrySkipVerifyList);

                    /**
                     * 判断参数 RegistrySkipVerifyList 是否已赋值
                     * @return RegistrySkipVerifyList 是否已赋值
                     * 
                     */
                    bool RegistrySkipVerifyListHasBeenSet() const;

                    /**
                     * 获取<p>指定拉取镜像仓库的镜像时使用 HTTP 协议。如[&quot;harbor.example.com&quot;]。</p>
                     * @return RegistryHttpEndPointList <p>指定拉取镜像仓库的镜像时使用 HTTP 协议。如[&quot;harbor.example.com&quot;]。</p>
                     * 
                     */
                    std::vector<std::string> GetRegistryHttpEndPointList() const;

                    /**
                     * 设置<p>指定拉取镜像仓库的镜像时使用 HTTP 协议。如[&quot;harbor.example.com&quot;]。</p>
                     * @param _registryHttpEndPointList <p>指定拉取镜像仓库的镜像时使用 HTTP 协议。如[&quot;harbor.example.com&quot;]。</p>
                     * 
                     */
                    void SetRegistryHttpEndPointList(const std::vector<std::string>& _registryHttpEndPointList);

                    /**
                     * 判断参数 RegistryHttpEndPointList 是否已赋值
                     * @return RegistryHttpEndPointList 是否已赋值
                     * 
                     */
                    bool RegistryHttpEndPointListHasBeenSet() const;

                    /**
                     * 获取<p>自定义制作镜像缓存过程中容器实例的宿主机上的 DNS。如：<br>&quot;nameserver 4.4.4.4\nnameserver 8.8.8.8&quot;</p>
                     * @return ResolveConfig <p>自定义制作镜像缓存过程中容器实例的宿主机上的 DNS。如：<br>&quot;nameserver 4.4.4.4\nnameserver 8.8.8.8&quot;</p>
                     * 
                     */
                    std::string GetResolveConfig() const;

                    /**
                     * 设置<p>自定义制作镜像缓存过程中容器实例的宿主机上的 DNS。如：<br>&quot;nameserver 4.4.4.4\nnameserver 8.8.8.8&quot;</p>
                     * @param _resolveConfig <p>自定义制作镜像缓存过程中容器实例的宿主机上的 DNS。如：<br>&quot;nameserver 4.4.4.4\nnameserver 8.8.8.8&quot;</p>
                     * 
                     */
                    void SetResolveConfig(const std::string& _resolveConfig);

                    /**
                     * 判断参数 ResolveConfig 是否已赋值
                     * @return ResolveConfig 是否已赋值
                     * 
                     */
                    bool ResolveConfigHasBeenSet() const;

                    /**
                     * 获取<p>腾讯云标签</p>
                     * @return Tags <p>腾讯云标签</p>
                     * 
                     */
                    std::vector<Tag> GetTags() const;

                    /**
                     * 设置<p>腾讯云标签</p>
                     * @param _tags <p>腾讯云标签</p>
                     * 
                     */
                    void SetTags(const std::vector<Tag>& _tags);

                    /**
                     * 判断参数 Tags 是否已赋值
                     * @return Tags 是否已赋值
                     * 
                     */
                    bool TagsHasBeenSet() const;

                    /**
                     * 获取<p>镜像缓存盘的动态容量区间</p>
                     * @return ImageCacheSizeRange <p>镜像缓存盘的动态容量区间</p>
                     * 
                     */
                    ImageCacheSizeRange GetImageCacheSizeRange() const;

                    /**
                     * 设置<p>镜像缓存盘的动态容量区间</p>
                     * @param _imageCacheSizeRange <p>镜像缓存盘的动态容量区间</p>
                     * 
                     */
                    void SetImageCacheSizeRange(const ImageCacheSizeRange& _imageCacheSizeRange);

                    /**
                     * 判断参数 ImageCacheSizeRange 是否已赋值
                     * @return ImageCacheSizeRange 是否已赋值
                     * 
                     */
                    bool ImageCacheSizeRangeHasBeenSet() const;

                private:

                    /**
                     * <p>用于制作镜像缓存的容器镜像列表</p>
                     */
                    std::vector<std::string> m_images;
                    bool m_imagesHasBeenSet;

                    /**
                     * <p>实例所属子网 ID</p>
                     */
                    std::string m_subnetId;
                    bool m_subnetIdHasBeenSet;

                    /**
                     * <p>实例所属 VPC ID</p>
                     */
                    std::string m_vpcId;
                    bool m_vpcIdHasBeenSet;

                    /**
                     * <p>镜像缓存名称</p>
                     */
                    std::string m_imageCacheName;
                    bool m_imageCacheNameHasBeenSet;

                    /**
                     * <p>安全组 ID</p>
                     */
                    std::vector<std::string> m_securityGroupIds;
                    bool m_securityGroupIdsHasBeenSet;

                    /**
                     * <p>镜像仓库凭证数组</p>
                     */
                    std::vector<ImageRegistryCredential> m_imageRegistryCredentials;
                    bool m_imageRegistryCredentialsHasBeenSet;

                    /**
                     * <p>用来绑定容器实例的已有EIP</p>
                     */
                    std::string m_existedEipId;
                    bool m_existedEipIdHasBeenSet;

                    /**
                     * <p>是否为容器实例自动创建EIP，默认为false。若传true，则此参数和ExistedEipIds互斥</p>
                     */
                    bool m_autoCreateEip;
                    bool m_autoCreateEipHasBeenSet;

                    /**
                     * <p>自动创建EIP的可选参数。若传此参数，则会自动创建EIP。<br>另外此参数和ExistedEipIds互斥</p>
                     */
                    EipAttribute m_autoCreateEipAttribute;
                    bool m_autoCreateEipAttributeHasBeenSet;

                    /**
                     * <p>镜像缓存的大小。默认为20 GiB。取值范围参考<a href="https://cloud.tencent.com/document/product/362/2353">云硬盘类型</a>中的高性能云盘类型的大小限制。</p>
                     */
                    uint64_t m_imageCacheSize;
                    bool m_imageCacheSizeHasBeenSet;

                    /**
                     * <p>镜像缓存保留时间天数，过期将会自动清理，默认为0，永不过期。</p>
                     */
                    uint64_t m_retentionDays;
                    bool m_retentionDaysHasBeenSet;

                    /**
                     * <p>指定拉取镜像仓库的镜像时不校验证书。如[&quot;harbor.example.com&quot;]。</p>
                     */
                    std::vector<std::string> m_registrySkipVerifyList;
                    bool m_registrySkipVerifyListHasBeenSet;

                    /**
                     * <p>指定拉取镜像仓库的镜像时使用 HTTP 协议。如[&quot;harbor.example.com&quot;]。</p>
                     */
                    std::vector<std::string> m_registryHttpEndPointList;
                    bool m_registryHttpEndPointListHasBeenSet;

                    /**
                     * <p>自定义制作镜像缓存过程中容器实例的宿主机上的 DNS。如：<br>&quot;nameserver 4.4.4.4\nnameserver 8.8.8.8&quot;</p>
                     */
                    std::string m_resolveConfig;
                    bool m_resolveConfigHasBeenSet;

                    /**
                     * <p>腾讯云标签</p>
                     */
                    std::vector<Tag> m_tags;
                    bool m_tagsHasBeenSet;

                    /**
                     * <p>镜像缓存盘的动态容量区间</p>
                     */
                    ImageCacheSizeRange m_imageCacheSizeRange;
                    bool m_imageCacheSizeRangeHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_TKE_V20180525_MODEL_CREATEIMAGECACHEREQUEST_H_
