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

#ifndef TENCENTCLOUD_CFS_V20190719_MODEL_CFSCERTS_H_
#define TENCENTCLOUD_CFS_V20190719_MODEL_CFSCERTS_H_

#include <string>
#include <vector>
#include <map>
#include <tencentcloud/core/utils/rapidjson/document.h>
#include <tencentcloud/core/utils/rapidjson/writer.h>
#include <tencentcloud/core/utils/rapidjson/stringbuffer.h>
#include <tencentcloud/core/AbstractModel.h>
#include <tencentcloud/cfs/v20190719/model/CFSCertBindFileSystems.h>


namespace TencentCloud
{
    namespace Cfs
    {
        namespace V20190719
        {
            namespace Model
            {
                /**
                * CFS文件系统访问凭证列表
                */
                class CFSCerts : public AbstractModel
                {
                public:
                    CFSCerts();
                    ~CFSCerts() = default;
                    void ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const;
                    CoreInternalOutcome Deserialize(const rapidjson::Value &value);


                    /**
                     * 获取<p>访问凭证ID</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @return CertId <p>访问凭证ID</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    std::string GetCertId() const;

                    /**
                     * 设置<p>访问凭证ID</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @param _certId <p>访问凭证ID</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    void SetCertId(const std::string& _certId);

                    /**
                     * 判断参数 CertId 是否已赋值
                     * @return CertId 是否已赋值
                     * 
                     */
                    bool CertIdHasBeenSet() const;

                    /**
                     * 获取<p>访问凭证描述</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @return CertDesc <p>访问凭证描述</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    std::string GetCertDesc() const;

                    /**
                     * 设置<p>访问凭证描述</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @param _certDesc <p>访问凭证描述</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    void SetCertDesc(const std::string& _certDesc);

                    /**
                     * 判断参数 CertDesc 是否已赋值
                     * @return CertDesc 是否已赋值
                     * 
                     */
                    bool CertDescHasBeenSet() const;

                    /**
                     * 获取<p>访问凭证状态:<br>Activating<br>Activated<br>Deactivating<br>Deactivated<br>Deleting<br>Deleted<br>Unknown</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @return Status <p>访问凭证状态:<br>Activating<br>Activated<br>Deactivating<br>Deactivated<br>Deleting<br>Deleted<br>Unknown</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    std::string GetStatus() const;

                    /**
                     * 设置<p>访问凭证状态:<br>Activating<br>Activated<br>Deactivating<br>Deactivated<br>Deleting<br>Deleted<br>Unknown</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @param _status <p>访问凭证状态:<br>Activating<br>Activated<br>Deactivating<br>Deactivated<br>Deleting<br>Deleted<br>Unknown</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    void SetStatus(const std::string& _status);

                    /**
                     * 判断参数 Status 是否已赋值
                     * @return Status 是否已赋值
                     * 
                     */
                    bool StatusHasBeenSet() const;

                    /**
                     * 获取<p>访问凭证创建人</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @return OperatorUin <p>访问凭证创建人</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    std::string GetOperatorUin() const;

                    /**
                     * 设置<p>访问凭证创建人</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @param _operatorUin <p>访问凭证创建人</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    void SetOperatorUin(const std::string& _operatorUin);

                    /**
                     * 判断参数 OperatorUin 是否已赋值
                     * @return OperatorUin 是否已赋值
                     * 
                     */
                    bool OperatorUinHasBeenSet() const;

                    /**
                     * 获取<p>访问凭证Hash</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @return CertHash <p>访问凭证Hash</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    std::string GetCertHash() const;

                    /**
                     * 设置<p>访问凭证Hash</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @param _certHash <p>访问凭证Hash</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    void SetCertHash(const std::string& _certHash);

                    /**
                     * 判断参数 CertHash 是否已赋值
                     * @return CertHash 是否已赋值
                     * 
                     */
                    bool CertHashHasBeenSet() const;

                    /**
                     * 获取<p>创建时间</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @return CreateTime <p>创建时间</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    std::string GetCreateTime() const;

                    /**
                     * 设置<p>创建时间</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @param _createTime <p>创建时间</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    void SetCreateTime(const std::string& _createTime);

                    /**
                     * 判断参数 CreateTime 是否已赋值
                     * @return CreateTime 是否已赋值
                     * 
                     */
                    bool CreateTimeHasBeenSet() const;

                    /**
                     * 获取<p>更新时间</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @return UpdateTime <p>更新时间</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    std::string GetUpdateTime() const;

                    /**
                     * 设置<p>更新时间</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @param _updateTime <p>更新时间</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    void SetUpdateTime(const std::string& _updateTime);

                    /**
                     * 判断参数 UpdateTime 是否已赋值
                     * @return UpdateTime 是否已赋值
                     * 
                     */
                    bool UpdateTimeHasBeenSet() const;

                    /**
                     * 获取<p>访问凭证绑定的文件系统列表</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @return BindFileSystems <p>访问凭证绑定的文件系统列表</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    std::vector<CFSCertBindFileSystems> GetBindFileSystems() const;

                    /**
                     * 设置<p>访问凭证绑定的文件系统列表</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @param _bindFileSystems <p>访问凭证绑定的文件系统列表</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    void SetBindFileSystems(const std::vector<CFSCertBindFileSystems>& _bindFileSystems);

                    /**
                     * 判断参数 BindFileSystems 是否已赋值
                     * @return BindFileSystems 是否已赋值
                     * 
                     */
                    bool BindFileSystemsHasBeenSet() const;

                    /**
                     * 获取<p>访问凭证类型</p>
                     * @return Type <p>访问凭证类型</p>
                     * 
                     */
                    std::string GetType() const;

                    /**
                     * 设置<p>访问凭证类型</p>
                     * @param _type <p>访问凭证类型</p>
                     * 
                     */
                    void SetType(const std::string& _type);

                    /**
                     * 判断参数 Type 是否已赋值
                     * @return Type 是否已赋值
                     * 
                     */
                    bool TypeHasBeenSet() const;

                private:

                    /**
                     * <p>访问凭证ID</p>
注意：此字段可能返回 null，表示取不到有效值。
                     */
                    std::string m_certId;
                    bool m_certIdHasBeenSet;

                    /**
                     * <p>访问凭证描述</p>
注意：此字段可能返回 null，表示取不到有效值。
                     */
                    std::string m_certDesc;
                    bool m_certDescHasBeenSet;

                    /**
                     * <p>访问凭证状态:<br>Activating<br>Activated<br>Deactivating<br>Deactivated<br>Deleting<br>Deleted<br>Unknown</p>
注意：此字段可能返回 null，表示取不到有效值。
                     */
                    std::string m_status;
                    bool m_statusHasBeenSet;

                    /**
                     * <p>访问凭证创建人</p>
注意：此字段可能返回 null，表示取不到有效值。
                     */
                    std::string m_operatorUin;
                    bool m_operatorUinHasBeenSet;

                    /**
                     * <p>访问凭证Hash</p>
注意：此字段可能返回 null，表示取不到有效值。
                     */
                    std::string m_certHash;
                    bool m_certHashHasBeenSet;

                    /**
                     * <p>创建时间</p>
注意：此字段可能返回 null，表示取不到有效值。
                     */
                    std::string m_createTime;
                    bool m_createTimeHasBeenSet;

                    /**
                     * <p>更新时间</p>
注意：此字段可能返回 null，表示取不到有效值。
                     */
                    std::string m_updateTime;
                    bool m_updateTimeHasBeenSet;

                    /**
                     * <p>访问凭证绑定的文件系统列表</p>
注意：此字段可能返回 null，表示取不到有效值。
                     */
                    std::vector<CFSCertBindFileSystems> m_bindFileSystems;
                    bool m_bindFileSystemsHasBeenSet;

                    /**
                     * <p>访问凭证类型</p>
                     */
                    std::string m_type;
                    bool m_typeHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_CFS_V20190719_MODEL_CFSCERTS_H_
