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

#ifndef TENCENTCLOUD_TKE_V20180525_MODEL_UPDATEIMAGECACHEREQUEST_H_
#define TENCENTCLOUD_TKE_V20180525_MODEL_UPDATEIMAGECACHEREQUEST_H_

#include <string>
#include <vector>
#include <map>
#include <tencentcloud/core/AbstractModel.h>
#include <tencentcloud/tke/v20180525/model/ImageRegistryCredential.h>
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
                * UpdateImageCache请求参数结构体
                */
                class UpdateImageCacheRequest : public AbstractModel
                {
                public:
                    UpdateImageCacheRequest();
                    ~UpdateImageCacheRequest() = default;
                    std::string ToJsonString() const;


                    /**
                     * 获取<p>镜像缓存ID</p>
                     * @return ImageCacheId <p>镜像缓存ID</p>
                     * 
                     */
                    std::string GetImageCacheId() const;

                    /**
                     * 设置<p>镜像缓存ID</p>
                     * @param _imageCacheId <p>镜像缓存ID</p>
                     * 
                     */
                    void SetImageCacheId(const std::string& _imageCacheId);

                    /**
                     * 判断参数 ImageCacheId 是否已赋值
                     * @return ImageCacheId 是否已赋值
                     * 
                     */
                    bool ImageCacheIdHasBeenSet() const;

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
                     * 获取<p>安全组Id</p>
                     * @return SecurityGroupIds <p>安全组Id</p>
                     * 
                     */
                    std::vector<std::string> GetSecurityGroupIds() const;

                    /**
                     * 设置<p>安全组Id</p>
                     * @param _securityGroupIds <p>安全组Id</p>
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
                     * <p>镜像缓存ID</p>
                     */
                    std::string m_imageCacheId;
                    bool m_imageCacheIdHasBeenSet;

                    /**
                     * <p>镜像缓存名称</p>
                     */
                    std::string m_imageCacheName;
                    bool m_imageCacheNameHasBeenSet;

                    /**
                     * <p>镜像仓库凭证数组</p>
                     */
                    std::vector<ImageRegistryCredential> m_imageRegistryCredentials;
                    bool m_imageRegistryCredentialsHasBeenSet;

                    /**
                     * <p>用于制作镜像缓存的容器镜像列表</p>
                     */
                    std::vector<std::string> m_images;
                    bool m_imagesHasBeenSet;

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
                     * <p>安全组Id</p>
                     */
                    std::vector<std::string> m_securityGroupIds;
                    bool m_securityGroupIdsHasBeenSet;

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

#endif // !TENCENTCLOUD_TKE_V20180525_MODEL_UPDATEIMAGECACHEREQUEST_H_
