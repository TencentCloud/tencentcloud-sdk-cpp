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

#ifndef TENCENTCLOUD_DATABUDDY_V20260715_MODEL_ATTACHASSETTAGITEM_H_
#define TENCENTCLOUD_DATABUDDY_V20260715_MODEL_ATTACHASSETTAGITEM_H_

#include <string>
#include <vector>
#include <map>
#include <tencentcloud/core/utils/rapidjson/document.h>
#include <tencentcloud/core/utils/rapidjson/writer.h>
#include <tencentcloud/core/utils/rapidjson/stringbuffer.h>
#include <tencentcloud/core/AbstractModel.h>
#include <tencentcloud/databuddy/v20260715/model/AttachTagInfo.h>
#include <tencentcloud/databuddy/v20260715/model/AssetFieldTagInfo.h>


namespace TencentCloud
{
    namespace Databuddy
    {
        namespace V20260715
        {
            namespace Model
            {
                /**
                * 单个资产打标项（BatchAttachAssetTag 接口 Items 列表的元素）
                */
                class AttachAssetTagItem : public AbstractModel
                {
                public:
                    AttachAssetTagItem();
                    ~AttachAssetTagItem() = default;
                    void ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const;
                    CoreInternalOutcome Deserialize(const rapidjson::Value &value);


                    /**
                     * 获取资产类型（必填），如 TABLE、VIEW 等；来源：SearchAsset 返回的 Items[].AssetType
                     * @return AssetType 资产类型（必填），如 TABLE、VIEW 等；来源：SearchAsset 返回的 Items[].AssetType
                     * 
                     */
                    std::string GetAssetType() const;

                    /**
                     * 设置资产类型（必填），如 TABLE、VIEW 等；来源：SearchAsset 返回的 Items[].AssetType
                     * @param _assetType 资产类型（必填），如 TABLE、VIEW 等；来源：SearchAsset 返回的 Items[].AssetType
                     * 
                     */
                    void SetAssetType(const std::string& _assetType);

                    /**
                     * 判断参数 AssetType 是否已赋值
                     * @return AssetType 是否已赋值
                     * 
                     */
                    bool AssetTypeHasBeenSet() const;

                    /**
                     * 获取资产全局ID（必填）；来源：SearchAsset 返回的 Items[].AssetGuid
                     * @return AssetGuid 资产全局ID（必填）；来源：SearchAsset 返回的 Items[].AssetGuid
                     * 
                     */
                    std::string GetAssetGuid() const;

                    /**
                     * 设置资产全局ID（必填）；来源：SearchAsset 返回的 Items[].AssetGuid
                     * @param _assetGuid 资产全局ID（必填）；来源：SearchAsset 返回的 Items[].AssetGuid
                     * 
                     */
                    void SetAssetGuid(const std::string& _assetGuid);

                    /**
                     * 判断参数 AssetGuid 是否已赋值
                     * @return AssetGuid 是否已赋值
                     * 
                     */
                    bool AssetGuidHasBeenSet() const;

                    /**
                     * 获取资产级标签列表（可选），单个资产上限50个
                     * @return Tags 资产级标签列表（可选），单个资产上限50个
                     * 
                     */
                    std::vector<AttachTagInfo> GetTags() const;

                    /**
                     * 设置资产级标签列表（可选），单个资产上限50个
                     * @param _tags 资产级标签列表（可选），单个资产上限50个
                     * 
                     */
                    void SetTags(const std::vector<AttachTagInfo>& _tags);

                    /**
                     * 判断参数 Tags 是否已赋值
                     * @return Tags 是否已赋值
                     * 
                     */
                    bool TagsHasBeenSet() const;

                    /**
                     * 获取字段级标签列表（可选），TagId=-1时视为清除标记
                     * @return FieldTags 字段级标签列表（可选），TagId=-1时视为清除标记
                     * 
                     */
                    std::vector<AssetFieldTagInfo> GetFieldTags() const;

                    /**
                     * 设置字段级标签列表（可选），TagId=-1时视为清除标记
                     * @param _fieldTags 字段级标签列表（可选），TagId=-1时视为清除标记
                     * 
                     */
                    void SetFieldTags(const std::vector<AssetFieldTagInfo>& _fieldTags);

                    /**
                     * 判断参数 FieldTags 是否已赋值
                     * @return FieldTags 是否已赋值
                     * 
                     */
                    bool FieldTagsHasBeenSet() const;

                private:

                    /**
                     * 资产类型（必填），如 TABLE、VIEW 等；来源：SearchAsset 返回的 Items[].AssetType
                     */
                    std::string m_assetType;
                    bool m_assetTypeHasBeenSet;

                    /**
                     * 资产全局ID（必填）；来源：SearchAsset 返回的 Items[].AssetGuid
                     */
                    std::string m_assetGuid;
                    bool m_assetGuidHasBeenSet;

                    /**
                     * 资产级标签列表（可选），单个资产上限50个
                     */
                    std::vector<AttachTagInfo> m_tags;
                    bool m_tagsHasBeenSet;

                    /**
                     * 字段级标签列表（可选），TagId=-1时视为清除标记
                     */
                    std::vector<AssetFieldTagInfo> m_fieldTags;
                    bool m_fieldTagsHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_DATABUDDY_V20260715_MODEL_ATTACHASSETTAGITEM_H_
